# scalehelper 软件设计文档

| 项 | 值 |
|----|----|
| 文档名称 | scalehelper 软件设计文档 |
| 组件 | scalehelper（Qt 界面等比缩放辅助） |
| 版本 | V1.0.0 |
| 日期 | 2026-11-26 |
| 作者 | GKRC |
| 目标平台 | Qt 5.12.7 / MinGW 64 位 / Windows 10 |
| 密级 | 内部 |

## 0. 文档边界与本组件定位

| 文档 | 回答的问题 |
|------|-----------|
| `REQUIREMENTS.md` | 要什么 |
| `DESIGN.md` | 怎么设计（本文档） |
| `INTERFACE.md` | 怎么用 |
| `FUNCTION.md` | 每个符号干嘛 |

一句话定位：`ScaleHelper` 是一个 QObject，挂在宿主窗口上做**事件过滤器**，把"窗口尺寸变化"换算成"内容等比缩放"，并把边框拖动/空白拖动翻译成窗口几何变化。

## 1. 总体设计

### 1.1 系统架构

```
┌──────────────────────────────────────────────────┐
│ 宿主窗口 (QMainWindow / QWidget, Frameless)       │
│   ├─ centralwidget / 自身                          │
│   │    ├─ 业务子控件（绝对坐标摆放）               │  ← 基准集成员，被缩放
│   │    ├─ 边缘条 ×4 (透明, 6px)                    │  ← prvCreateEdges 创建
│   │    └─ 容器内子控件（标签/框架/空容器）         │  ← 空白拖动区
│   └──────────────────────────────────────────────│
│ ScaleHelper (QObject, parent = 宿主)               │
│   - installEventFilter(宿主)                       │
│   - installEventFilter(空白控件)                   │
│   - installEventFilter(边缘条)                     │
└──────────────────────────────────────────────────┘
```

依赖方向单一：`ScaleHelper → QWidget/QMainWindow/QMouseEvent/QScreen`，不反向依赖业务类。

### 1.2 模块划分与职责

| 文件 | 职责 |
|------|------|
| `scalehelper.h` | 公开 API（`getRatio/getBaseSize/toggleScale`）、私有方法与状态成员、`sScale_base_t` 与 `eEdgeFlag` |
| `scalehelper.cpp` | 事件过滤、基准采集、边缘条创建与布局、比例应用、边框拖动、字体缩放 |

### 1.3 设计权衡

| 方案 | 做法 | 优点 | 缺点 | 结论 |
|------|------|------|------|------|
| A. QGraphicsView 代理视图 | 把整个界面放进 scene，用 `fitInView` 缩放 | 天然等比、图标文字一起缩 | 需要重构 .ui 与业务代码；文字变模糊；改动量最大 | 舍弃 |
| B. 逐控件 `setGeometry + setFont` | 记录原几何/字体，按比例重设 | 改动最小，业务代码一行不动；文字清晰 | 极端比例下有 1px 取整误差 | **采用** |
| C. 仅缩放字体、不清几何 | 只改字体 | 最简单 | 控件尺寸不变，文字会被裁 | 舍弃 |

**关键取舍 1：用相对父控件的原始几何逐个缩放**。因为界面全部绝对坐标摆放，几何是"相对于父控件"的，父控件自身缩放后再按比例缩小子控件，能自然保持嵌套关系，不需要额外的坐标换算。

**关键取舍 2：不做虚拟画布重新挂载**。曾尝试把所有子控件挂到一块"虚拟画布"再整体缩放，但 Qt 的布局管理子控件会在 `showEvent` 时被重置几何，导致布局区与绝对坐标区不一致。改为"布局子控件只缩字体、绝对坐标子控件缩几何"，兼容性最好。

**关键取舍 3：比例 = min(宽比, 高比)**。保证内容在任何窗口长宽比下都完整可见，多余方向留白居中，不拉伸变形。

**关键取舍 4：边缘条挂在内容根（centralwidget）上**。挂在 `QMainWindow` 自身会被 centralwidget 遮挡（无边框窗口下 centralwidget 覆盖整个客户区），导致边缘条收不到鼠标事件。

## 2. 数据模型

### 2.1 基准记录 `sScale_base_t`

| 字段 | 类型 | 含义 |
|------|------|------|
| `st_geom` | QRect | 子控件原始几何（相对父控件） |
| `st_font` | QFont | 子控件原始字体 |
| `b_is_geom_free` | bool | true=几何由本组件管理；false=几何由布局管理器管理（只缩字体） |

### 2.2 边缘方向 `eEdgeFlag`

`eEdge_none / top / bottom / left / right`，用位标志表示；当前实现每根边缘条只承载一个方向。

### 2.3 运行时状态

| 成员 | 含义 |
|------|------|
| `m_pst_root` | 内容根：QMainWindow 取 `centralwidget`，否则为宿主自身 |
| `m_hash_base` | 基准集 `QHash<QWidget*, sScale_base_t>` |
| `m_hash_move` | 可拖动空白区集合 `QSet<QObject*>` |
| `m_hash_edge` | 边缘条 → 方向 `QHash<QObject*, quint32>` |
| `m_base_width/height` | 基准窗口尺寸 |
| `m_ratio` | 当前比例 |
| 拖动/拉伸状态 | `m_b_moving/m_st_move_offset`、`m_b_resizing/m_uw_edge/m_st_press_global/m_st_press_geom` |

## 3. 事件流程

```
宿主 Show ──► 首次: prvCaptureBase() → prvCreateEdges()
          └─► prvApplyRatio(prvRatioOfSize()) → prvRelayoutEdges()

宿主 Resize ─► prvApplyRatio(prvRatioOfSize()) → prvRelayoutEdges()

空白/宿主 按下 ─► m_b_moving=true, 记录偏移
        移动 ─► 宿主 move(globalPos - 偏移)
      抬起 ─► m_b_moving=false

边缘条 按下 ─► m_b_resizing=true, 记录按下点与起始几何
      移动 ─► prvDoResize()：按方向增减 x/y/w/h，钳到最小尺寸
    抬起 ─► m_b_resizing=false
```

## 4. 核心算法

### 4.1 比例计算

```
ratio_w = host_w / base_w
ratio_h = host_h / base_h
ratio   = clamp(min(ratio_w, ratio_h), 0.25, 2.0)
```

### 4.2 几何应用与居中

```
cw = round(base_w * ratio)               内容缩放后尺寸
ch = round(base_h * ratio)
ox = (root_w - cw) / 2                   居中偏移（相对内容根）
oy = (root_h - ch) / 2

for each 子控件:
    if b_is_geom_free:
        g = round(原几何 * ratio)
        if 父 == root: g.translate(ox, oy)
        setGeometry(g)
    setFont(原字体 * ratio)
    if 是 QComboBox 且有 lineEdit: lineEdit->setFont(主字体 * ratio)
```

### 4.3 边框拖动

```
dx = 当前全局x - 按下全局x
dy = 当前全局y - 按下全局y
top:    y+=dy, h-=dy
bottom: h+=dy
left:   x+=dx, w-=dx
right:  w+=dx
w/h 不小于 400/300
setGeometry(x, y, w, h)
```

### 4.4 空白区判定

控件为 `QLabel`、`QFrame`、或元类名为 `QWidget`（纯容器）即视为空白区；`QPushButton`、`QLineEdit`、`QComboBox` 等交互控件排除，保证按钮仍可点击、输入框仍可编辑。

## 5. 错误处理与防御性设计

- 所有指针使用前判空；`QScreen` 为空时退化为 `resize`。
- 基准尺寸为 0（窗口未显示）时比例为 1.0，不除零。
- QComboBox 内部子控件、QAbstractScrollArea 视口、QTabWidget 页签栏**不纳入基准集**，避免破坏复合控件内部结构。
- 布局管理的子控件只缩放字体，避免与布局计算互相打架。

## 6. 资源与性能分析

| 项 | 量级 |
|----|------|
| 内存 | 每控件一条 `sScale_base_t`（QRect+QFont+1 字节） |
| 时间 | 每次 Resize O(N) 次 `setGeometry/setFont`，N 为控件数；被测界面 N≈40，无卡顿 |
| 事件 | 一次拖动产生若干 MouseMove，每次 O(1) 几何计算 |

## 7. 可移植性设计

- 只使用 Qt5 Widgets/Gui 公开 API：`QWidget`、`QMainWindow`、`QMouseEvent`、`QScreen`、`QComboBox`。
- 不依赖 Windows 专有 API、不依赖业务类。
- 移植到 Qt6 只需处理 `QMouseEvent::globalPos()` → `globalPosition().toPoint()` 的编译期差异。

## 8. 测试与验证设计

| 场景 | 验证方法 |
|------|----------|
| 60% 缩放 | 点按钮，外部读窗口矩形应为 60% 且居中 |
| 恢复 100% | 再点按钮，窗口回到基准尺寸 |
| 右边框拉伸 | 拖右边缘，窗口宽度增加、内容尺寸不变且水平居中 |
| 空白拖动 | 拖空白处，窗口左上角位移等于鼠标位移 |
| 下拉框字体 | 缩放后观察下拉框文字大小变化 |
| 滚动条 | 向文本框追加超量文本，检查竖向滚动条出现并可拖动 |

## 9. 局限、风险与后续改进

| 局限 | 说明 | 后续 |
|------|------|------|
| 取整误差 | 反复切换比例可能 1px 抖动 | 可改用四舍五入累计值 |
| 只支持比例切换两档 | 按钮固定 100%/60% | 如需连续缩放可加 Ctrl+滚轮 |
| 两窗口不联动 | 各自独立 | 需要时用统一信号广播比例 |
| 无持久化 | 重启回到 100% | 可存 QSettings |

## 10. 设计验收清单

- [x] 架构分层清晰（业务窗口 / 辅助对象 / Qt 控件）
- [x] 设计权衡有 A/B/C 对比与结论
- [x] 事件流程与核心算法可复核
- [x] 防御性设计覆盖空指针、除零、复合控件
- [x] 不含 API 调用步骤（见 `INTERFACE.md`）
