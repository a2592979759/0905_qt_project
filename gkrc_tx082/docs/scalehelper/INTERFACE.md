# scalehelper 接口使用文档

| 项 | 值 |
|----|----|
| 文档名称 | scalehelper 接口使用文档 |
| 组件 | scalehelper（Qt 界面等比缩放辅助） |
| 版本 | V1.0.0 |
| 日期 | 2026-11-26 |
| 作者 | GKRC |
| 目标平台 | Qt 5.12.7 / MinGW 64 位 / Windows 10 |
| 密级 | 内部 |

读者：调用方（给窗口挂缩放能力的开发者）。本文档只回答"**怎么用**"，不写设计动机（见 `DESIGN.md`）。

## 1. 文档边界

| 文档 | 回答的问题 |
|------|-----------|
| `REQUIREMENTS.md` | 要什么 |
| `DESIGN.md` | 怎么设计 |
| `INTERFACE.md` | 怎么用（本文档） |
| `FUNCTION.md` | 每个符号干嘛 |

## 2. 对外接触点总览

```
调用方窗口 ──new──► ScaleHelper(宿主)
               │
               ├─(自动) 宿主 Show/Resize/鼠标事件 → 内容缩放、边框拉伸、空白拖动
               │
               └─(手动) getRatio() / getBaseSize() / toggleScale()
```

组件**没有信号、没有回调、没有配置文件**，全部效果都是自动发生的，调用方仅需：①构造；②需要时调 `toggleScale()`。

## 3. 核心 API

| 函数 | 作用 | 注意 |
|------|------|------|
| `explicit ScaleHelper(QWidget *pst_host)` | 构造，自动在宿主上装事件过滤器 | `pst_host` 必须非空；对象父对象即宿主，随宿主销毁 |
| `qreal getRatio() const` | 取当前缩放比例 | 宿主未显示时返回 1.0 |
| `QSize getBaseSize() const` | 取基准尺寸（首次显示时记录） | 未显示时返回空 QSize |
| `void toggleScale()` | 在 100% 与 60% 之间切换，并居中到屏幕可用区 | 建议仅在按钮槽里调用 |

## 4. 集成步骤

### 4.1 最小集成（QWidget 子窗体）

```cpp
/* .h */
#include "scalehelper.h"
class MyForm : public QWidget
{
    Q_OBJECT
private:
    ScaleHelper *m_ScaleHelper;
private slots:
    void on_shrink_btn_clicked();
};

/* .cpp 构造函数尾部，控件 ui->setupUi 之后 */
m_ScaleHelper = new ScaleHelper(this);

/* 按钮槽 */
void MyForm::on_shrink_btn_clicked()
{
    m_ScaleHelper->toggleScale();
}
```

### 4.2 QMainWindow 集成

QMainWindow 会自动把内容根识别为 `centralwidget`，无需额外处理：

```cpp
m_ScaleHelper = new ScaleHelper(this);   /* this 为 QMainWindow 子类 */
```

### 4.3 按钮文案/图标随状态变化

```cpp
void MyForm::on_shrink_btn_clicked()
{
    if(m_ScaleHelper->getRatio() > 0.85)
    {
        ui->shrink_btn->setIcon(QIcon(":/image/magnify.png"));
    }
    else
    {
        ui->shrink_btn->setIcon(QIcon(":/image/shrink.png"));
    }
    m_ScaleHelper->toggleScale();
}
```

## 5. 使用约束（必须遵守）

| 编号 | 约束 | 原因 |
|------|------|------|
| C-01 | 在 `ui->setupUi()` 之后构造 | 基准采集依赖控件已存在 |
| C-02 | 缩放基准取**首次显示**的窗口尺寸 | 提前 `resize()` 会改变基准 |
| C-03 | 界面控件用绝对坐标摆放 | 布局管理的控件只缩字体、不缩几何 |
| C-04 | 宿主窗口建议无边框 | 边缘条与拖动的意义建立在无边框之上 |
| C-05 | 不要手动 `delete` 该对象 | 父对象为宿主，随宿主析构 |
| C-06 | 按钮不要放置在边缘 6px 以内、四角 16px 以内 | 边缘条/角块会盖住这些区域，按钮点不到 |
| C-07 | 四角拖动会锁定窗口长宽比（以基准尺寸为准） | 保证内部内容始终等比、不裁切 |

## 6. 与现有界面的接入位置

| 窗口 | 接入点 | 收缩按钮 |
|------|--------|----------|
| `tx082`（主界面） | `para_init()` 中 `new ScaleHelper(this)` | `shrink_btn`（顶栏右侧，ip设置/iperf设置下方） |
| `IperfSetForm` | `para_init()` 中 `new ScaleHelper(this)` | `shrink_btn`（标题栏最右侧，最小化与关闭之间） |

## 7. 滚动条配置（配套改动）

组件本身不管理滚动条。iperf 两个显示框与主界面记录中心通过样式表显式配置竖向滚动条：

```cpp
ui->sendIperfShow_txt->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
ui->sendIperfShow_txt->setStyleSheet(
    "QTextEdit{background-color:#2E3A2F;color:#C8DCC0;border:none;padding:10px;}"
    "QScrollBar:vertical{width:12px;background:#3A4A3B;}"
    "QScrollBar::handle:vertical{background:#6B8C5F;min-height:24px;border-radius:4px;}"
    "QScrollBar::add-line:vertical,QScrollBar::sub-line:vertical{height:0px;}");
```

## 8. 构建集成

在 `.pro` 中加入：

```
SOURCES += scalehelper.cpp
HEADERS += scalehelper.h
```

## 9. 验收清单（调用方视角）

- [ ] 点收缩按钮窗口变成 60% 并居中
- [ ] 再点一次恢复 100%
- [ ] 拖四边能改变窗口大小，内容等比缩放居中
- [ ] 拖标题/空白处能移动窗口
- [ ] 下拉框文字随缩放变化
- [ ] 拖四角时窗口按基准长宽比等比放大/缩小，对角保持不动
- [ ] 拖四边时窗口自由改变单边尺寸，内容等比居中
- [ ] 消息框内容超出时出现可拖动滚动条
