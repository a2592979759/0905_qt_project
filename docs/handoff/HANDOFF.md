# Handoff

---

## Handoff: 2026-11-26 15:18

### Current Task State
**已完成并实测通过**。`README_20261126.txt` 的 todo（第三轮）6 个修改点全部落地，另加用户中途追加的滚动条配色/跟随需求。Qt 5.12.7 MinGW 64 位 release + debug 双配置 0 error，已同步到用户运行目录，用户亲自验证「可以了」。无未完成项。

### Key Decisions
- **移除「点对点」页签是删掉整个 `QTabWidget`**（不是只去样式）：用户明确指出「点对点这几个字还在？？？为什么没有删除」。做法是把 `page_2` 提为主窗直系子控件（`x=10,y=170,w=441,h=581`），`tabWidget` 整块删除；连带删除 `tx082::changeEvent()` 里的 tab 判断、`on_tabWidget_currentChanged()` 槽（.h/.cpp 同步删）、`resizeEvent()` 整个重写（它原本会用旧灰/蓝配色覆盖 .ui 的 tab 样式）。
- **窗格留白/控件透明统一靠主窗兜底样式表**：在 `tx082.cpp::para_init()` 给 `centralwidget` 设的样式表里加 `QWidget{background-color:#2E3A2F;}` 和 `QFrame{background-color:#2E3A2F;border:none;}`，一次解决「顶部带/右栏/页区内页发灰」和「标题条默认 3D 白边框」两个问题。所有 `QFrame` 在 `.ui` 里同时改 `QFrame::NoFrame / Plain`。
- **滚动条配色统一到 `main.cpp` 的应用级样式表**（`QApplication::setStyleSheet`）——这是本轮最关键的发现：
  - `QScrollBar` 规则挂在控件自身或祖先面板上，会被「QTextEdit 内部 QScrollBar 的样式级联」挡掉，回退成 Windows 原生白条；
  - 只有当**应用级**样式表里同时存在某控件的规则（或该控件没被别的样式表整块接管）时才稳定生效；
  - 实验证据：`QTextEdit` 自身被设成属性形式 `background-color:...;border:none;`（旧 `.ui` 写法）时，祖先的 QScrollBar 规则失效；选器形式 `QTextEdit{...}` 则正常。
  - **结论**：`orderShow_txt` 和 iperf 两个 `QTextEdit` 的自身样式必须彻底移除（`.ui` 里删、`.cpp` 里也别再 `setStyleSheet`），配色全部由 `main.cpp` 提供。
- **滚动跟随尽量不做花活**：新输出到达时 `verticalScrollBar()->setValue(maximum())`，保证用户不必手动拖；位置：`tx082::showMsgTip()`、`IperfSetForm::slt_sendIperfRead()`、`slt_receiveIperfRead()`。
- **标题栏三按钮排版**：`frame_2` 加宽到 `x=430,w=180`，`_`(mini, x=8)、`缩放`(shrink, x=44,w=76)、`×`(close, x=130,w=26)。min/close 用字符渲染（`_` / `×`），因为 `.ui` 里的 SVG 图标路径在用户运行目录缺 `qsvg` 插件时永远不显示。
- **补齐部署 qsvg 插件**：`C:\...\build-...-Debug\debug\imageformats\` 之前只有 gif/icns/ico/jpeg，缺 `qsvg.dll` / `qsvgd.dll`，导致所有 `:/image/*.svg` 图标（标题按钮、箭头等）都不显示。已从 `E:/Qt/Qt5.12.7/5.12.7/mingw73_64/plugins/imageformats/` 拷入。

### Modified Files
（项目根：`F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082/`）
- `main.cpp` — **新增** `SCROLLBAR_QSS` 常量 + `a.setStyleSheet(...)`；竖向/横向滚动条统一军绿色（轨道 `#3A4A3B`、滑块 `#6B8C5F`、hover `#8A7D3A`、去箭头）
- `tx082.ui` — 删除整个 `QTabWidget`/`page_2` 包装（`page_2` 直接挂在 centralwidget 上，`geometry 10,170,441,581`）；`timeShow_txt` 改胶囊样式（`#3A4A3B` 底 + `#6B8C5F` 1px 边 + `radius 10`、字号 10、`#E6F0E0`）；`ipset_btn` / `iperfSet_btn` 显式写与「配置」同款样式；所有 `QFrame` 改 `NoFrame/Plain`、`frame`/`frame_3`/`frame_9` 删掉冗余 `#frame{}` 规则；`label_9` / `label_65` 去 `border:1px`；`label_6` 加 `color:#C8DCC0;background:transparent;`；`clear_btn` 统一为 60×28 / 12 号字 / 绿底绿框；`frame_2` 加宽到 180；`shrink_btn` 改文字「缩放」（76×25）；`mini_btn` / `close_btn` 改 `_` / `×` 字符（深绿底透明、`#C8DCC0` 文字）；`orderShow_txt` **删掉自身 styleSheet**
- `tx082.cpp` — `para_init()` 兜底样式表加 `QWidget{}` / `QFrame{}` 两条、删掉局部 QScrollBar 规则（归 main.cpp）；`showMsgTip()` 追加自动滚到底；`changeEvent()` 精简为只调基类；删 `on_tabWidget_currentChanged()`；删整个 `resizeEvent()`
- `tx082.h` — 删 `on_tabWidget_currentChanged` 声明、删 `resizeEvent` 覆盖声明、加 `#include <QScrollBar>`
- `iperfsetform.ui` — 两个 `QTextEdit`（`sendIperfShow_txt` / `receiveIperfShow_txt`）**删掉自身 styleSheet**（否则挡掉应用级滚动条规则）
- `iperfsetform.cpp` — 窗体样式表加 `QTextEdit{background:#2E3A2F;...padding:10px}`，删掉局部 QScrollBar 规则；两个 read 槽加自动滚到底；删 `scrollQss` 变量
- `iperfsetform.h` — 加 `#include <QScrollBar>`
- `image/min.svg`、`image/close.svg`、`image/min-1.svg`、`image/close-1.svg` — fill 改 `#C8DCC0`（hover `#E6F0E0`）；实际当前 `.ui` 已改用字符渲染，这几个 svg 只影响其它引用处
- 用户运行目录 `C:\Users\Administrator\Desktop\082Project\082\host_app\gkrc_tx082-20260614_2\build-gkrc_tx082-Desktop_Qt_5_12_7_MinGW_64_bit-Debug\debug\imageformats\` — **新增** `qsvg.dll` / `qsvgd.dll`

### Blockers / Open Questions
- 无阻塞。
- **`docs/scalehelper/` 的 4 份交付文档未同步本轮 UI 改动**（scalehelper 代码本身没动，但文档里描述的主窗结构假设已变：不再有 tabWidget）。若要严格对齐，只需在 DESIGN/INTERFACE 里补一句「主窗内容直接挂在 centralwidget 上」。
- **本地源码目录里残留的影子构建目录** `F:/.../gkrc_tx082-20260614_2/build-gkrc_tx082-Desktop_Qt_5_12_7_MinGW_64_bit-Debug/` 里有旧 `ui_*.h`（含 ui_devctrlform.h 等已删模块）。当前构建不使用它（真正编译的是桌面那份），但如果哪天误在源码目录里构建，会被旧 ui 头遮蔽导致「改 .ui 没效果」。
- **代理 iperf 测试辅助脚本**在 `C:/tmp/*.ps1`（`click.ps1`、`cap.ps1`、`capwin.ps1`、`cap_iperf.ps1`），是给本机做 UI 自动化验证用的，可复用；其中 `click.ps1` 需要先 `SetForegroundWindow` + `SetCursorPos` 停顿再按下抬起，否则 Qt 会忽略合成事件。

### Next Steps
1. （可选）把 `docs/scalehelper/*.md` 与当前主窗结构（无 tabWidget、应用级滚动条样式）对齐。
2. （可选）如果要在别的机器/新目录部署，需手工带上：`iperf/iperf.exe`、`platforms/qwindows*.dll`、`imageformats/*.dll`（**必须含 qsvg**）、Qt5 系列 DLL、`libgcc/libstdc++/libwinpthread`。`.pro` 里目前**没有** `QMAKE_POST_LINK` 自动部署规则（上轮提议过，用户未采纳）。
3. （可选）若要继续微调配色，唯一真源是 `main.cpp` 的 `SCROLLBAR_QSS` + `tx082.cpp::para_init()` 的 centralwidget 兜底表 + `iperfsetform.cpp::para_init()` 的窗体表 + 三个 `.ui` 里的显式样式（顺序即优先级，后者覆盖前者）。

### Critical Context
- **源码唯一真源**：`F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082/`；桌面 `.../082Project/082/host_app/gkrc_tx082-20260614_2/` 只是运行目录（Makefile 编译 F: 源码）。
- **构建**（双配置，缺一不可，用户 debug 在跑时要先 taskkill 再 `mingw32-make debug`，否则 `Permission denied`）：
  ```bash
  export PATH="/e/Qt/Qt5.12.7/5.12.7/mingw73_64/bin:/e/Qt/Qt5.12.7/Tools/mingw730_64/bin:/c/Windows/System32:/c/Windows:/usr/bin:/bin"
  taskkill //IM WirelessComCtrlSoftware.exe //F 2>/dev/null
  cd "C:/Users/Administrator/Desktop/082Project/082/host_app/gkrc_tx082-20260614_2/build-gkrc_tx082-Desktop_Qt_5_12_7_MinGW_64_bit-Debug"
  mingw32-make -j8 && mingw32-make debug -j8
  ```
- **坑 1（滚动条样式级联）**：`QScrollBar` QSS 只在应用级样式表稳定生效；被 `QTextEdit` 等复合控件的自身样式表（尤其是属性形式）整块接管时会失效 → 回退原生白条。**改配色只改 `main.cpp` 一处即可**。
- **坑 2（SVG 图标）**：`QIcon`/`border-image` 引用 `.svg` 时，程序目录 `imageformats/` 下必须有 `qsvg.dll`，否则静默不显示（无任何报错）。用户运行目录本轮才补齐。
- **坑 3（bash 里 `python` 可能不在 PATH）**：本项目环境里 `python` 不在默认 PATH（`python -c` 报 command not found），要用绝对路径 `/c/Python312/python.exe`。同理 `powershell` 不在 `System32` 时也要用 `/c/Windows/System32/WindowsPowerShell/v1.0/powershell.exe`。
- **坑 4（PrintWindow 截图）**：验证窗口样式用 `PrintWindow(h, hdc, 2)`（PW_RENDERFULLCONTENT）比 `CopyFromScreen` 稳——后者会被别的窗口（如用户终端）遮挡，截出别人界面。
- **坑 5（iperf 窗口会抢到主窗坐标）**：iperf 窗体 `resize` 到屏幕可用区后可能盖住主窗固定坐标（如 878,469）。若合成点击后截图发现不对，先 `EnumWindows` 看当前 top-level 窗口位置和 z-order，不要盲目连点。
- **坑 6（iperf 输入框键盘事件被吞）**：`ScaleHelper` 装的鼠标过滤器不影响键盘，但 iperf 窗口激活后 `SendKeys` 打不进去（可能是窗口未真激活或输入框有额外拦截），因此端到端流量验证建议直接让用户操作，或用 `127.0.0.1` 默认值。
- **本机验证过的 iperf 链路**：接收 `-u -s -i 1 -p 62452` 监听本机，发送 `127.0.0.1 -p 62452 -b 100 -l 876 -t 60`，两端每秒刷新速率行、滚动条随内容出现、自动滚到底——**用户已确认可用**。
- **本轮实测**：主窗 621×776 布局无灰块；日志 8 条后滚动条为军绿轨道+浅绿滑块无箭头；iperf 两侧同款滚动条；标题栏 `_ 缩放 ×` 不重叠。

### Model Summary
- 目标：README_20261126 todo 的 6 个界面修改点 + 用户中途追加的滚动条配色需求。
- 「点对点」页签：删掉整个 QTabWidget，`page_2` 提升为 centralwidget 直接子控件；相关槽/事件全清。
- 空白灰底：centralwidget 兜底样式加 `QWidget{}` 与 `QFrame{}`，一处覆盖顶部/右栏/页内留白；所有 QFrame 改 NoFrame 解决标题白框。
- 时间显示改胶囊样式；清除/ip设置/iperf设置按钮统一同款；日志标题补浅色。
- 滚动条：根因是 QSS 级联被复合控件自身样式挡掉 → 统一移到 `QApplication::setStyleSheet`（`main.cpp`），两窗口全部生效。
- 伴随修复：新的日志/iperf 输出自动滚到底；标题栏三按钮不再重叠（改字符渲染）。
- 部署修复：补 `imageformats/qsvg.dll`，SVG 图标才显示。
- 构建：release + debug 双配置 0 error；用户运行目录已更新；用户实测确认。
- 未做：docs/scalehelper 4 份文档与本轮 UI 变更的对齐（可选）。

### Handoff Context (paste into next session)
```
项目源码(唯一真源): F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082
用户运行目录:      C:/Users/Administrator/Desktop/082Project/082/host_app/gkrc_tx082-20260614_2/build-gkrc_tx082-Desktop_Qt_5_12_7_MinGW_64_bit-Debug
                 (Makefile 编译 F: 源码; debug/ 与 release/ 已含本轮构建)
桌面 ...\gkrc_tx082\ 是过期副本, 别改

已完成 (2026-11-26 第三轮, 用户已验收):
 1) 删除"点对点"TabWidget, page_2 直接挂 centralwidget (x10,y170,441x581)
 2) centralwidget 兜底样式加 QWidget{background:#2E3A2F} + QFrame{border:none}
    -> 顶部/右栏/页内灰底 + 标题白框 一次解决
 3) 时间显示改胶囊; 清除/ip设置/iperf设置按钮统一; 日志标题补浅色; 标题栏三按钮不重叠
 4) 滚动条配色统一到 main.cpp 的 QApplication::setStyleSheet (军绿轨道+浅绿滑块, 无箭头)
    -> 关键: QScrollBar 规则挂控件/祖先会被 QTextEdit 自身样式挡住, 必须应用级
    -> orderShow_txt / 两个 iperf QTextEdit 的自身 setStyleSheet 已全部移除, 别再加回去
 5) 新日志/iperf 输出自动滚到底
 6) 补部署 imageformats/qsvg.dll (缺它时所有 .svg 图标静默不显示)

构建 (debug 被占用会 Permission denied, 先 taskkill):
  export PATH="/e/Qt/Qt5.12.7/5.12.7/mingw73_64/bin:/e/Qt/Qt5.12.7/Tools/mingw730_64/bin:/c/Windows/System32:/c/Windows:/usr/bin:/bin"
  taskkill //IM WirelessComCtrlSoftware.exe //F 2>/dev/null
  cd "<用户运行目录>" && mingw32-make -j8 && mingw32-make debug -j8

环境坑: 本机 `python` 不在 PATH, 用 /c/Python312/python.exe; powershell 用 /c/Windows/System32/WindowsPowerShell/v1.0/powershell.exe
截图: C:/tmp/cap.ps1 (PrintWindow 主窗) / capwin.ps1 <hwnd> (任意窗口) / cap_iperf.ps1 (列顶层窗口)
点击: C:/tmp/click.ps1 <x> <y> (SetForegroundWindow + 停顿 + 按下抬起)

可选待办: docs/scalehelper/*.md 与当前主窗结构对齐; .pro 加 QMAKE_POST_LINK 自动部署 iperf/ 与插件
```

---

## Handoff: 2026-11-26 11:05

### Current Task State
**已完成并验证**。依据 `README_20261126.txt` 第二轮的三个修改点（截图 `主界面修改2026-11-26_10_39_33.png`、`IP设置界面修改_2026-11-26_10_46_20.png`）全部落地：①全套界面改军标深军绿/暗金配色；②主界面四角拖动实现等比缩放；③IP 设置弹窗可左键拖动。上一轮（第一轮三项：缩放按钮/滚动条/边框拉伸）同样保留可用。Qt 5.12.7 MinGW 64 位 release+debug 双配置 0 error，已同步到用户运行目录并实测。

### Key Decisions
- **配色用“一处兜底 + 逐条替换”两层**：`.ui` 里逐条替换旧色号；另在 `tx082.cpp::para_init()` 与 `iperfsetform.cpp::para_init()` 给 `centralwidget`/窗体追加兜底样式表（QPushButton/QLineEdit/QTextEdit/QLabel/QComboBox），后续新增控件自动继承军标色，不用再逐个改。用户确认 QLabel 文字默认用 `#C8DCC0`（不改白）。
- **色板（唯一真源，改动需全局同步）**：背景 `#2E3A2F` / 面板与输入框 `#3A4A3B` / 标题栏与按钮 `#4A6B3F` / 主文字 `#C8DCC0` / 标题文字 `#E6F0E0` / 边框 `#6B8C5F` / 高亮 `#8A7D3A`。蒙层由白色 `rgba(255,255,255,0.8)` 改为黑色 `rgba(0,0,0,0.55)`。
- **四角缩放锁长宽比（用户选定）**：角拖时以基准尺寸的长宽比为锁，对角点固定不动；拖边仍可单边自由改。角块 16×16 比 6px 边缘条宽，保证四角好抓。
- **角拖位移“投影到对角线”**：只横拖或只竖拖角时也能同时改宽高（`sw_new_w = w + 0.5*(dw + dh*base_w/base_h)`），否则纯横向拖动会出现“窗口不动”。
- **IP 弹窗用左键而非右键**：截图红字写“鼠标右键拖住”，经询问用户确认为笔误，按左键任意位置拖动实现；标签默认不接鼠标事件，故额外装事件过滤器。
- **iperf 窗体不再固定尺寸**：`setFixedSize(1920,1080)` 改为按屏幕可用区 `resize + move`（1080P 屏上实际 1900×~1040），否则底部被任务栏裁掉。
- **不新增贪心的功能**：缩放比例仍只暴露 100%/60% 两档；未做比例持久化、未做两窗联动。

### Modified Files
（项目根：`F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082/`）
- `scalehelper.h` — **新增**；`sScale_base_t`、`eEdgeFlag`（含 4 个角标志 `0x10/0x20/0x40/0x80` 与 `eEdge_corner_mask=0xF0`）、`ScaleHelper` 类声明
- `scalehelper.cpp` — **新增**（约 470 行，带标准文件头）；基准采集、比例计算、几何+字体缩放、边缘条/角块创建与布局、拖动移动、边框拉伸、四角等比缩放
- `tx082.ui` — 军标配色；删除 `maximumSize 1000×1000`；`shrink_btn` 现位于 `frame_2` 内（`mini_btn x=20 / shrink_btn x=50 / close_btn x=80`）
- `tx082.h` — 引入 `scalehelper.h`、`on_shrink_btn_clicked()`、`m_ScaleHelper`；**删除 18 个“只声明未实现”的槽**（见 Critical Context）
- `tx082.cpp` — `new ScaleHelper(this)`；`on_shrink_btn_clicked()` 切图标+调 `toggleScale()`；`centralwidget` 兜底样式；记录中心滚动条改深色；蒙层改黑色；下拉框内部 QLineEdit 改深色
- `iperfsetform.ui` — 军标配色；标题栏右侧三按钮排列为 `min_btn x=1735 / shrink_btn x=1787 / close_btn x=1839`；两个 `QTextEdit` 样式改深色
- `iperfsetform.h` — 引入 `scalehelper.h`、`on_shrink_btn_clicked()`、`m_ScaleHelper`
- `iperfsetform.cpp` — `new ScaleHelper(this)`；`setFixedSize` 改屏幕可用区 `resize+move`；窗体级兜底样式；`scrollQss` 改深色（**运行时样式表会覆盖 .ui，两处都要改**）；`on_shrink_btn_clicked()`
- `ipset.ui` — 军标配色
- `ipset.h` — `m_b_moving`、`m_st_press_global`、`mousePressEvent/mouseMoveEvent/mouseReleaseEvent/eventFilter` 声明
- `ipset.cpp` — 三个鼠标事件实现 + `eventFilter`（标签上也能拖）；`para_init()` 给所有 QLabel 装过滤器
- `gkrc_tx082.pro` — 加入 `scalehelper.cpp/.h`
- `docs/scalehelper/{REQUIREMENTS,DESIGN,INTERFACE,FUNCTION}.md` — **新增** 4 份交付文档（已随角缩放与配色更新）

### Blockers / Open Questions
- **iperf 消息框滚动条未做实拖验证**：需要真实 iperf 流量把文本框灌满。上轮遗留项，本轮仍无流量环境。
- **窗口标题按钮图标仍是灰色**（`min.svg`/`close.svg` 填充 `#8a8a8a`、hover `#bfbfbf`），在深绿背景上偏暗但可见；用户未要求改，未动。
- **桌面源码副本已过期**：`C:\Users\Administrator\Desktop\082Project\082\host_app\gkrc_tx082-20260614_2\gkrc_tx082\` 是旧副本（含 devctrlform 等已删文件），**唯一真源是 F: 盘**；构建目录的 Makefile 编译 F: 源码，无需同步。
- 用户机器上可能仍有旧的系统错误弹窗残留（如再出现“找不到 Qt5Gui.dll”，重启 Explorer 即可）。

### Next Steps
1. （用户侧）打开程序确认三界面配色与四角缩放观感；如需调色号，只改三个 .ui + 两处兜底样式表 + `scrollQss`。
2. （可选）iperf 通流量后确认两个消息框竖向滚动条可拖动。
3. （可选）若要求图标也军标化，替换 `image/min.svg`、`close.svg`、`min-1.svg`、`close-1.svg` 的 `fill` 为 `#C8DCC0`/`#E6F0E0`（`down.png` 已是白色无需改）。
4. （可选）把色板抽成 `.qss` 资源文件集中管理，避免散落在 .ui / .cpp 两处。

### Critical Context
- **源码路径（唯一真源）**：`F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082/`
- **用户运行目录**：`C:\Users\Administrator\Desktop\082Project\082\host_app\gkrc_tx082-20260614_2\build-gkrc_tx082-Desktop_Qt_5_12_7_MinGW_64_bit-Debug\`（该目录 Makefile 指向 F: 源码）
  - `release/` 本轮首次补齐部署：`iperf/iperf.exe` + Qt5Core/Gui/Network/Widgets/Charts + libgcc/libstdc++/libwinpthread + `platforms/qwindows.dll`
  - `debug/` 沿用上轮已部署的那套
  - 最近构建：release 11:00（272384 B）、debug 11:00（5958450 B）
- **构建命令**
  ```bash
  export PATH="/e/Qt/Qt5.12.7/5.12.7/mingw73_64/bin:/e/Qt/Qt5.12.7/Tools/mingw730_64/bin:/c/Windows/System32:/c/Windows:/usr/bin:/bin"
  taskkill //IM WirelessComCtrlSoftware.exe //F 2>/dev/null
  cd "<构建目录>" && qmake "F:/.../gkrc_tx082/gkrc_tx082.pro"
  mingw32-make -j8            # release
  mingw32-make debug -j8      # debug
  ```
  注意：`taskkill`/`tasklist` 需要 `System32` 在 PATH 里，否则报 command not found。
- **坑 1（既有隐患，本轮暴露）**：`tx082.h` 里曾有 18 个 `on_xxx_btn_clicked()` 只声明不实现（如 `on_setSilentMode_btn_clicked`）。头文件声明会让 moc 生成对被删按钮的调用 → **链接必失败**。已删除，别再往头文件加没实现的槽。
- **坑 2（角标志编码）**：角标志 `0x10~0x80` 与方向位 `0x01~0x08` **不重合**，所以 `prvDoResize` 必须先把角标志展开成 top/bottom/left/right（`uw_dir`）再算位移，否则 `sw_dw/sh_dh` 恒为 0 → 拖角无反应。
- **坑 3（z-order）**：角块与右/下边缘条在四个角上重叠，`m_hash_edge` 是 QHash、迭代顺序不定；`prvRelayoutEdges()` 末尾必须**再单独 raise 一遍角块**，否则按到的是边缘条（只改一个方向）。
- **坑 4（不可见控件）**：边缘条/角块在 `Show` 事件里创建，Qt 默认新控件不显示，必须显式 `show()`，否则既看不见也收不到鼠标。
- **坑 5（父控件选择）**：边缘条必须挂在 `centralwidget`（`m_pst_root`）而不是 `QMainWindow`，否则会被 centralwidget 完全遮住。
- **坑 6（QComboBox 字体）**：内部 `QLineEdit` 有自己的字体，且 `combo->font()` 已被缩放过；必须用**基准字体** `st_base.st_font` 再乘比例，否则二次缩放导致下拉框文字过小。
- **坑 7（运行时覆盖）**：`QTextEdit` 的 `setStyleSheet()` 会覆盖 `.ui` 里的样式；改配色时 `.ui` 与 `*.cpp` 里的 `scrollQss` 都要改。
- **坑 8（bash heredoc）**：在 `python - <<'PYEOF'` 里生成含 `\n` 的 C++ 字符串会丢失转义，导致 “missing terminating " character”。改 C++ 源码优先用 Edit 工具，或写 `endl`。
- **UI 自动化验证**：合成鼠标需 `SetForegroundWindow` + `SetCursorPos`（带停顿）再按下/抬起；用 `GetWindowRect` 拿真实窗口矩形算坐标，别按截图缩略图估算；缩放到 60% 后坐标要按比例重算。
- **四角缩放实测数据**：621×776 → 拖右下角 → 441×551（比例 0.8004 vs 基准比 0.8003），左上角固定；拖回恢复原尺寸。
- **全局规范**：本仓库受全局 CLAUDE.md 约束；本轮改的是 Qt/C++ 界面代码（非嵌入式 C 组件），仍按 `embedded-c-naming` 命名新符号，并为 `scalehelper` 配齐了 4 份交付文档。

### Model Summary
- 目标：README_20261126 第二轮三项 —— 军标配色 / 四角等比缩放 / IP 弹窗拖动。
- 配色：深军绿 `#2E3A2F` + 暗金 `#8A7D3A`，`.ui` 逐条替换 + 两处兜底样式表双保险，三界面（主窗/iperf/IP）全部覆盖。
- 四角缩放：新增 4 个角块，锁基准长宽比、对角固定、位移投影到对角线；拖边行为不变。
- IP 弹窗：左键任意位置可拖（含标签），按钮/输入框交互不受影响。
- iperf 窗体：由固定 1920×1080 改为按屏幕可用区伸缩，避免底部被任务栏裁掉。
- 关键 bug：角标志与方向位不重合导致拖角无反应；角块被边缘条盖住导致只改单边 —— 均已修并写进 FUNCTION.md。
- 既有隐患：tx082.h 中 18 个未实现的槽导致链接失败，已删除。
- 构建：release + debug 双配置 0 error，已同步用户运行目录，干净 PATH 下启动正常。
- 未验证：iperf 消息框滚动条实拖（缺真实流量）。
- 无 git 仓库，全部变更靠本文件记录。

### Handoff Context (paste into next session)
```
项目源码(唯一真源): F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082
用户运行目录:      C:/Users/Administrator/Desktop/082Project/082/host_app/gkrc_tx082-20260614_2/build-gkrc_tx082-Desktop_Qt_5_12_7_MinGW_64_bit-Debug
                 (Makefile 编译 F: 源码; release/ 与 debug/ 均已部署 Qt DLL + iperf)
桌面 ...\gkrc_tx082\ 是过期副本, 别改

已完成 (2026-11-26 两轮):
 1) 主窗/iperf 加"等比缩小"按钮(100%<->60%), 等比缩放辅助类 scalehelper.h/.cpp
 2) 主窗可拖四边自由拉伸 + 拖空白处移动; 拖四角锁长宽比等比缩放
 3) iperf/记录中心 竖向滚动条
 4) 全套军标配色(背景#2E3A2F/面板#3A4A3B/按钮#4A6B3F/文字#C8DCC0/边框#6B8C5F/高亮#8A7D3A)
 5) IP 弹窗左键任意位置可拖
 6) 删掉 tx082.h 里 18 个只声明未实现的槽(否则链接失败)

色板改动要同步: 三个 .ui + tx082.cpp 的 centralwidget 兜底样式 + iperfsetform.cpp 的兜底样式与 scrollQss

待办:
 1) (可选) iperf 通流量后验证两个消息框滚动条可拖
 2) (可选) min.svg/close.svg 等灰色图标改浅色适配深绿背景
 3) (可选) 色板抽成 qss 资源文件集中管理

构建:
  export PATH="/e/Qt/Qt5.12.7/5.12.7/mingw73_64/bin:/e/Qt/Qt5.12.7/Tools/mingw730_64/bin:/c/Windows/System32:/c/Windows:/usr/bin:/bin"
  taskkill //IM WirelessComCtrlSoftware.exe //F 2>/dev/null
  cd "<用户运行目录>" && qmake "F:/.../gkrc_tx082/gkrc_tx082.pro" && mingw32-make -j8 && mingw32-make debug -j8

坑: 角标志0x10~0x80需先展开成方向位; 角块必须在relayout末尾单独raise; 边缘条/角块创建后要show();
    边缘条挂 centralwidget 不是 QMainWindow; QComboBox内部QLineEdit用基准字体缩放; setStyleSheet会覆盖.ui
```

---

## Handoff: 2026-11-25 11:55

### Current Task State
README_20261125 三项改造已在源码侧完成并验证（详见下一条 11:25 记录）。本条记录**其后追加的 iperf 自测排障**：用户报告"界面设置没问题但 iperf 完全无打印"，已定位为**运行目录缺 iperf/ 与 Qt 依赖 DLL**（非代码 bug），已把依赖部署进用户实际运行目录并重新构建，验证到"干净 PATH 下程序可正常启动"；**最后一环（点发送后是否真有流量）未验证，用户主动叫停**。

### Key Decisions
- **不改代码修 iperf 无输出**：根因是部署缺失，不是逻辑错误。`QProcess::start()` 失败时返回 false 且静默（现场证据 `sendIperf.processId():0`），所以只要 exe 同级没有 `iperf/iperf.exe` 就完全没打印，而按钮文字已翻转（代码在 start 之前改文字），看起来像"没反应"。
- **两个构建目录、一份源码**：用户实际运行的是 `C:\Users\Administrator\Desktop\082Project\082\host_app\gkrc_tx082-20260614_2\build-...-Debug\`，但其 Makefile 的 moc 命令行指向 `F:/.../gkrc_tx082/tx082.h` → **它在编译 F: 盘的同一份源码**。因此改 F: 源码对两边都生效，无需同步两份源码。
- **Debug 与 Release 各需各的 Qt DLL**：用户构建的是 debug 配置，exe 依赖 `Qt5Cored/Guid/Networkd/Widgetsd.dll`，拷 Release 版（无 d 后缀）不解决问题；两套都拷以防切换配置。
- **不动 `.pro` 的 iperf 部署**：Qt Creator 不会自动把数据目录拷到构建输出，这是常规行为；本次用手工部署解决。可选改进是加 `QMAKE_POST_LINK` 或用 `windeployqt`。

### Modified Files
**A. 源码（F: 盘，本次会话对源码的唯一改动）**
- `gkrc_tx082/tx082.cpp` - 仅修复原有 UAF：`on_close_btn_clicked()` 原手动 `delete` 了 parent=this 的 3 个 QUdpSocket，随后 `close()` 触发析构再删一次；改为只 `m_ipSet->close(); this->close();`（此改动在 11:25 记录后追加）

**B. 用户运行目录（部署，非源码）** `C:\Users\Administrator\Desktop\082Project\082\host_app\gkrc_tx082-20260614_2\build-gkrc_tx082-Desktop_Qt_5_12_7_MinGW_64_bit-Debug\debug\`
- 新增 `iperf/iperf.exe`（从 `F:/.../gkrc_tx082/iperf/` 复制）
- 新增 DLL：`Qt5Core/Gui/Network/Widgets.dll` + `Qt5Core**d**/Gui**d**/Network**d**/Widgets**d**.dll`、`libgcc_s_seh-1.dll`、`libstdc++-6.dll`、`libwinpthread-1.dll`
- 新增插件：`platforms/qwindows.dll` + `qwindowsd.dll`、`imageformats/*.dll`(+d)、`styles/qwindowsvistastyle.dll`、`iconengines/*.dll`
- 清理：已删模块的残留 `devctrlform.o`/`topologicalform.o`/`spectrummonitorform.o`/`testform.o`/`senddatathread.o`/`recvdatathread.o`/`getandsetzzwinfo.o`/`recommendfreqselect.o`/`selecttargetnodeform.o`/`sendlocalnodeinfoform.o` 及其 `moc_*`、旧 `ui_*.h`
- 重新 qmake + `mingw32-make -j8`（release）+ `mingw32-make debug -j8` → `debug/WirelessComCtrlSoftware.exe` 更新为 2026-11-25 11:53

### Blockers / Open Questions
- **端到端 iperf 流量未验证**（用户叫停）。依赖已齐，理论可通；需人工确认「发送开始测试」后左右两侧是否出现速率行。
- **桌面遗留一个系统错误弹窗**：`WirelessComCtrlSoftware.exe - 系统错误 / 找不到 Qt5Gui.dll`，属用户在我修复前用 Qt Creator 运行留下的（进程归属 csrss，`PostMessage/BM_CLICK/点确定` 均无效，是已死的模态框残留）。重启 Explorer 或重启机器可清；不影响新构建。
- 若用户 Qt Creator 重新「运行」仍报缺 DLL：需检查该运行配置的工作目录/Environment，而非猜测（本次已排除 PATH 因素 —— 干净 PATH 下已验证可启动）。
- iperf 启动失败仍**完全静默**，建议加 `waitForStarted(1500)` + `QMessageBox` 提示（已向用户提议两次，用户未表态）。

### Next Steps
1. 人工验证 iperf 自测：运行程序 → `iperf设置` → 右侧「接收开始测试」应出现 `Server listening on UDP port 62452` → 左侧 `发送-c` 填 `127.0.0.1` → 左侧「发送开始测试」→ 两侧应每秒刷速率行。参数：接收-p `62452`、发送-p `62452`、发送-b `100`、发送-l `876`、发送-t `60`。
2. （可选）加 iperf 启动失败提示：
   ```cpp
   sendIperf.start(program,args);
   if(!sendIperf.waitForStarted(1500))
       QMessageBox::warning(this,"警告","iperf.exe 启动失败，请确认程序同级存在 iperf 目录",QMessageBox::Ok);
   ```
   接收端 `receiveIperf` 同样处理。
3. （可选，治本）`.pro` 加部署规则，避免每次手工拷 DLL/iperf：
   ```
   DESTDIR_WIN = $$shell_path($$OUT_PWD/$${TARGET_DIR})
   QMAKE_POST_LINK += $$quote(copy /Y /E "$$shell_path($$PWD/iperf)" "$$DESTDIR_WIN\\iperf" $$escape_expand(\\n\\t))
   ```
   或构建后用 `windeployqt`。
4. （可选）`sig_getSendIP` 从未 connect → ip设置确认后不会自动填 发送-c；如需自动带出可接线。

### Critical Context
- **源码路径（唯一真源）**：`F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082/`
- **用户运行目录**：`C:\Users\Administrator\Desktop\082Project\082\host_app\gkrc_tx082-20260614_2\build-gkrc_tx082-Desktop_Qt_5_12_7_MinGW_64_bit-Debug\debug\`（Makefile 编译 F: 源码）
- **iperf 启动方式**：`QProcess::start(applicationDirPath()+"/iperf/iperf.exe", args)`；**相对 exe 路径**，所以 `iperf/` 必须与 exe 同级。
- **iperf 版本 2.0.14a，UDP 模式**；仅依赖 ADVAPI32/KERNEL32/msvcrt/WS2_32，**不依赖 Qt**（已实测干净 PATH 下可独立运行）。
- **失败静默**：`start()` 失败不抛错，`processId()` 返回 0。排查时先看这个。
- **工具链**：`E:/Qt/Qt5.12.7/5.12.7/mingw73_64/bin`（qmake/uic/moc/rcc + Qt DLL + `plugins/`）+ `E:/Qt/Qt5.12.7/Tools/mingw730_64/bin`（g++/mingw32-make）。
- **Qt 插件目录**：`E:/Qt/Qt5.12.7/5.12.7/mingw73_64/plugins/{platforms,imageformats,styles,iconengines}`（注意**不在** `bin/` 下）。
- **UI 自动化点击坑**：合成 `mouse_event` 单击常被 Qt 忽略 → 必须先 `SetForegroundWindow` + 真实 `SetCursorPos` 移动（带悬停停顿）再按下/抬起；多窗口同尺寸重叠时务必先确认目标窗口在前台。
- **PowerShell 脚本坑**：含中文的 .ps1 会被按 GBK 解析而报"字符串缺少终止符"；here-string `'@` / `"@` 必须在行首第 0 列；测试时用 ASCII-only。
- **bash /tmp** = `C:/Users/Administrator/AppData/Local/Temp`。

### Model Summary
- 本轮目标：解决"用户手动跑 iperf 无任何打印"。
- 根因：exe 同级缺 `iperf/iperf.exe`（`start()` 静默失败，`processId():0` 为证）+ 缺 Qt/平台插件 DLL。
- 已做：部署 iperf + 两套 Qt DLL + plugins 到用户 debug 目录；清残留 obj/ui_*；qmake 后重建 debug。
- 已验证：干净 PATH（`C:\Windows\System32;C:\Windows`）下新 exe 可启动，`handle` 非 0、标题 `tx082`。
- 未验证：点发送后是否真有流量（用户叫停）。
- 排查中纠正过的误判：①先说"缺 iperf 目录"后又被实验否定（其实是 DLL 问题叠加）②一度把遗留 csrss 系统弹窗误当活跃进程。
- 源码侧本轮仅一处改动：`on_close_btn_clicked()` 的重复 delete socket（UAF）。
- 无 git 仓库，全部变更靠本文件记录。

### Handoff Context (paste into next session)
```
项目源码(唯一真源): F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082
用户运行目录:      C:\Users\Administrator\Desktop\082Project\082\host_app\gkrc_tx082-20260614_2\build-gkrc_tx082-Desktop_Qt_5_12_7_MinGW_64_bit-Debug\debug
                 (该目录 Makefile 编译的是 F: 盘源码; exe 是 2026-11-25 11:53 重建版)

已完成: iperf 无打印的部署问题
 - 已拷 iperf/iperf.exe、Qt5Core/Gui/Network/Widgets(.dll + 带 d 的 debug 版)、libgcc/libstdc++/libwinpthread
 - 已拷 platforms/qwindows(.dll + d)、imageformats、styles、iconengines
 - 已清已删模块的 .o 与旧 ui_*.h，重新 qmake + make(release) + make debug
 - 已验: 干净 PATH 下 exe 能启动 (handle 非 0, title=tx082)

待办:
 1) 人工验证 iperf: 接收-p=62452 点「接收开始测试」-> 应显示 "Server listening on UDP port 62452"
                    发送-c=127.0.0.1, 发送-p=62452, 发送-b=100, 发送-l=876, 发送-t=60 -> 点「发送开始测试」
                    两侧应每秒刷速率行
 2) (可选) 给 sendIperf/receiveIperf 加 waitForStarted(1500)+QMessageBox 失败提示
 3) (可选) .pro 加 QMAKE_POST_LINK 自动拷 iperf/ 目录, 避免手工部署

构建命令:
  export PATH="/e/Qt/Qt5.12.7/5.12.7/mingw73_64/bin:/e/Qt/Qt5.12.7/Tools/mingw730_64/bin:/usr/bin:/bin"
  taskkill //IM WirelessComCtrlSoftware.exe //F 2>/dev/null
  cd "<用户运行目录>" && qmake "F:/.../gkrc_tx082/gkrc_tx082.pro" && mingw32-make debug -j8

注意: iperf/ 必须与 exe 同级(QProcess 用 applicationDirPath 拼路径); start() 失败静默, 看 processId()==0
注意: Qt 插件在 Qt/mingw73_64/plugins/ 下, 不在 bin/ 下
```

---

## Handoff: 2026-11-25 11:25

### Current Task State
**已完成**。依据 `README_20261125.txt` 三项全部落地并实测验证：(1) 删除 tx082.ui 中无用控件；(2) 取消整窗缩放，改为**固定 1920×1080 屏幕居中**显示（用户确认选“固定”而非等比铺满）；(3) 修复 ip设置弹窗出现后**全灰+卡死**的 bug。Qt 5.12.7 MinGW 64 位 clean 构建 0 error，程序实测：主界面正常 → 点击 ip设置弹窗居中弹出+蒙层生效 → 取消/X 关闭后蒙层消失、界面恢复、进程响应 → iperf 界面正常。

### Key Decisions
- **“回字”取“内口”**：用户原话“之前是全屏显示，我现在只需要在中间显示”。最终定**固定 1920×1080 居中**，不做等比缩放。→ 整个界面自适应缩放机制（`m_rect/m_font/m_wdgtMapSize/scalew/scaleh/fontscale`、`FindWidgetAllChildren`、`AutoResize`、`QDesktopWidget`）**全部删除**，不是改写。
- **ip设置全灰根因**：`maskWidget` 曾带 `Qt::WindowStaysOnTopHint` 成为铺满 1920×1080 的独立置顶窗口，而 `sig_closeMaskWidget` **从未 connect** → 灰层一旦 show 永不消失。修复：①补 connect；②maskWidget 去置顶改为主窗内子控件+`raise()`+`hide()`；③`ipSet::closeEvent` 统一发信号，覆盖按钮/Esc/X 所有关闭路径。
- **顺带修复原有崩溃**：`tx082::on_close_btn_clicked()` 曾手动 `delete` 三个 parent=this 的 QUdpSocket，随后 `close()` 触发析构再删一次（use-after-free）。改为只 `m_ipSet->close(); this->close();`，释放统一交析构。
- **ipset.ui 原有布局缺陷**：对话框 557×328，端口行 y=451…610 全溢出窗外。重排为 560×460，行距 48，按钮行 y=414 不与输入框重叠；ipset.cpp 的 `setFixedSize` 同步为 560×460。

### Modified Files
（项目根：`F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082/`）
- `tx082.ui` - 删除 `frame_2` 整块（devPic_txt/devConnectState_txt/devConnectState_pic/devNodeID_txt/label_5）与 `currentNodeId_btn/currentNodeId_txt/label_19`；frame_3 几何 y=411 h=601 避免与状态框重叠
- `tx082.h` - 删 `label/showInfo/isLabelShow/antennaStateModel` 死成员与全部缩放成员；删 `QDesktopWidget` include 改 `<QScreen>/<QGuiApplication>`；**保留** `resizeEvent` 声明（其内只设 tab 样式）
- `tx082.cpp` - para_init 缩放块→`setFixedSize(1920,1080)+按primaryScreen居中`；删 antennaStateModel 初始化；maskWidget 去 WindowStaysOnTopHint；补 `connect(m_ipSet,&ipSet::sig_closeMaskWidget,...)`；slt_closeMaskWidget 改 `hide()`；on_ipset_btn_clicked 加 setGeometry+raise；resizeEvent 删逐控件缩放循环仅留 tab 样式；删 FindWidgetAllChildren；on_close_btn_clicked 删重复 delete
- `ipset.h/.cpp` - 删缩放成员/FindWidgetAllChildren/resizeEvent/`on_receiveIP_txt_textChanged`/`on_zzwIP_txt_textChanged`(引用了已不存在的 ui->zzwIP_txt，原本会编译失败)；para_init→`setFixedSize(560,460)+居中`；新增 `closeEvent` 发 sig_closeMaskWidget；三个按钮槽仅 `close()` 不再各自 emit
- `iperfsetform.h/.cpp` - 删缩放成员/FindWidgetAllChildren/resizeEvent；para_init→`setFixedSize(1920,1080)+居中`；头文件补 `<QScreen>/<QGuiApplication>` 与 `"globalstruct.h"`（保留 tag_STRU_GLOBAL_PARA）
- `ipset.ui` - 对话框 560×460；IP 两行 y=64/112，端口五行 y=164…356，按钮 y=414；标签宽 181、输入框 x=250 w=272
- `globalstruct.h` - 删 `AutoResize` 结构体，仅留 `tag_STRU_GLOBAL_PARA`

### Blockers / Open Questions
- 无阻塞。
- **未做（README 第 2 条后半句“按钮可能需重新布局”）**：本次只做到“固定尺寸居中 + 删缩放”，控件仍是原绝对坐标摆放。若后续要真正按比例重排，需给 page_2/frame/frame_3/frame_9 换 QGridLayout 等布局管理器——那是独立的一轮工作。
- 遗留告警（均为原有，非本次引入）：`#pragma execution_character_set` 被 MinGW 忽略；`slt_getIPPort` 的 `heartPort/freqPort` 未使用；`JsonParse/cJSON.c` 第三方格式告警。
- 用户旧构建目录 `build-gkrc_tx082-...Debug/` 内 `ui_*.h` 为旧版——在 Qt Creator 里务必**先 qmake 再构建**。

### Next Steps
1. （用户侧）Qt Creator 打开工程 → qmake → 构建，确认环境一致。
2. （可选）若需“按钮自适应重新布局”，给各 frame 换布局管理器。
3. （可选）`globalstruct.h` 拼写 `GLABALSTRUCT_H`/`glabal` 为历史笔误，可统一改名（需同步改 include）。

### Critical Context
- **构建工具链**：`E:/Qt/Qt5.12.7/5.12.7/mingw73_64/bin`（qmake/uic/moc/rcc）+ `E:/Qt/Qt5.12.7/Tools/mingw730_64/bin`（g++/mingw32-make）。旧 Makefile 指向不存在的 `D:\Qt\Qt5.12.6\...msvc2015_64`，勿用。
- **源码目录旧 `ui_*.h` 会遮蔽新生成头**（INCPATH 含 -I 源码目录）：改 .ui 无效果时删源码目录 `ui_tx082.h` 等。
- **exe 被占用**：重链接前先 `taskkill //IM WirelessComCtrlSoftware.exe //F`。
- **运行需 Qt DLL 在 PATH**：在 Qt bin 的 PATH 下启动 exe，否则报找不到 Qt5Widgets.dll。
- **UI 自动化点击**：合成 `mouse_event` 单击常被 Qt 忽略；需先 SetForegroundWindow + 真实 SetCursorPos 移动（含悬停停顿）再按下/抬起。ip设置按钮在 (1795,31)，取消按钮在对话框 (845,743) 附近。
- **全局规范**：本仓库受全局 CLAUDE.md 约束，改嵌入式 C 前须加载 embedded-c-naming，改后须按 embedded-code-docs 评估文档（本例为 Qt 应用、无独立 C 组件，未新建 4 份文档）。

### Model Summary
- 目标：README_20261125 三项（删无用控件 / 界面居中而非全屏 / 修 ip设置灰屏）。
- 关键：用户确认“固定 1920×1080 居中” → 删除整套缩放代码而非改写。
- 灰屏根因：maskWidget 置顶铺满 + 信号从未 connect → 补 connect + 子控件化 + closeEvent 兜底。
- 顺带修：关闭按钮重复 delete socket 的 UAF；ipset.ui 对话框控件溢出窗外。
- 验证：clean 构建 0 error；主窗/ip 弹窗/iperf 三界面截图确认；取消/X 关闭后无灰屏、进程响应；关闭主窗不崩。
- 无 git，变更靠本文件 + 源码留存。

### Handoff Context (paste into next session)
```
项目: F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082
已完成(2026-11-25): README_20261125 三项
 1) tx082.ui 删 frame_2 与 currentNodeId_*(本节点ID输入)无用控件
 2) 取消整窗缩放, 三窗体(tx082/ipset/iperf)改为 setFixedSize + primaryScreen 居中;
    删除所有 AutoResize/scalew/FindWidgetAllChildren/QDesktopWidget 缩放代码;
    globalstruct.h 仅留 tag_STRU_GLOBAL_PARA
 3) 修 ip设置灰屏: 补 connect(m_ipSet,sig_closeMaskWidget); maskWidget 去 WindowStaysOnTopHint
    改子控件 raise+hide; ipSet::closeEvent 统一发信号
 附带修: on_close_btn_clicked 重复 delete socket 的 UAF; ipset.ui 对话框 560x460 重排(原控件溢出窗外)
 验证: Qt5.12.7 MinGW clean 构建 0 error; 主窗/ip弹窗/iperf 截图正常; 关弹窗无灰屏不卡死; 关主窗不崩

再次构建:
  export PATH="/e/Qt/Qt5.12.7/5.12.7/mingw73_64/bin:/e/Qt/Qt5.12.7/Tools/mingw730_64/bin:/usr/bin:/bin"
  taskkill //IM WirelessComCtrlSoftware.exe //F 2>/dev/null
  mkdir -p /tmp/gkrc_build && cd /tmp/gkrc_build && qmake "F:/.../gkrc_tx082/gkrc_tx082.pro" && mingw32-make -j8
  运行需 Qt bin 在 PATH 下启动 release/WirelessComCtrlSoftware.exe

未做(可选): README 第2条“按钮重新布局” — 目前仍是固定尺寸+绝对坐标.
```

---

## Handoff: 2026-11-24 11:30

### Current Task State
**已完成**。依据 `README_20261124.txt` 要求，删除 7 个不需要的 UI（devctrlform / recommendfreqselect / selecttargetnodeform / sendlocalnodeinfoform / spectrummonitorform / testform / topologicalform）及其 .ui/.cpp/.h、耦合调用与关联文件；其余界面保持可用。已用 Qt 5.12.7 MinGW 64 位全量重新 qmake + 构建通过（0 error / 0 warning），程序实测启动运行正常并截图确认。任务无未完成项。

### Key Decisions
- **删除 7 UI 连带支撑文件**：`senddatathread.*`、`recvdatathread.*`（仅 testform 用）、`getandsetzzwinfo.*`（仅 devctrlform/spectrummonitorform 用）一并删除。
- **保留**：`ipset`、`iperfsetform`、`globallog`、`globalstate`、`globalstruct.h`、`JsonParse/`、`image.qrc`。
- **左侧“状态显示 / 设备参数设置”面板保留**（属点对点主界面本体，非被删的 7 个 form）；经用户确认保留。
- **顶部 `iperfSet_btn`（iperf设置）保留**（不在删除清单）；`testNetwork_btn`（数据传输配置）按计划**删除**（原为 testform 唯一入口）。
- **唯一 tab 标题改为“点对点”**：把 tx082.ui 的左面板 `page_2` 移入 `tabWidget` 作为唯一页签，删除多余空页与冗余 `stackedWidget` 包裹；`frame_9`（记录中心）提升 z-order 以正常显示。
- **`sendOrder()` 中已无入口的组网类 case 提示分支保留**（无副作用，减少改动风险）。
- **公共结构体精简**：`globalstruct.h` 仅保留 `AutoResize` 与 iperf 用的 `tag_STRU_GLOBAL_PARA`，删除频谱/拓扑/自组网专用结构。
- **构建策略**：不污染源码目录，采用影子构建到临时目录，避免覆盖用户已有 `build-gkrc_tx082-Desktop_Qt_5_12_7_MinGW_64_bit-Debug`。

### Modified Files
（项目根：`F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082/`）
- **删除** 7 个 UI：`devctrlform.{ui,cpp,h}`、`recommendfreqselect.{ui,cpp,h}`、`selecttargetnodeform.{ui,cpp,h}`、`sendlocalnodeinfoform.{ui,cpp,h}`、`spectrummonitorform.{ui,cpp,h}`、`testform.{ui,cpp,h}`、`topologicalform.{ui,cpp,h}`
- **删除支撑**：`senddatathread.{cpp,h}`、`recvdatathread.{cpp,h}`、`getandsetzzwinfo.{cpp,h}`
- **删除生成/遗留**：`ui_devctrlform.h` 等 7 个 `ui_*.h`、`ui_topologicalform1.h`、`ui_topologicalform2.h`、`ui_tx044.h`、`devctrlform.ui.autosave`、旧 `Makefile*`、`debug/`、`release/`、`object_script*`（均由 qmake 重建）
- `gkrc_tx082.pro` - SOURCES/HEADERS/FORMS 精简为 tx082/ipset/iperfsetform/globallog/globalstate/JsonParse
- `tx082.h` - 移除被删类 include、成员(m_TopologicalForm/m_SpectrumMonitorForm/m_DevCtrlForm1..8/devCtrlayout/m_TestForm 等)、关联信号/槽声明；去掉 charts typedef 残留
- `tx082.cpp` - `para_init/connect_init` 去掉对已删窗体 new/connect；移除仅服务它们的槽实现与窗体调用(changeEvent/on_tabWidget_currentChanged/on_ipset_btn_clicked/on_mini_btn_clicked/on_close_btn_clicked/on_testNetwork_btn_clicked)；蒙层逻辑保留(ipset 仍用)；`stackedWidget` 引用改 `tabWidget`
- `globalstruct.h` - 仅保留 `AutoResize` + `tag_STRU_GLOBAL_PARA`
- `tx082.ui` - 左面板 page_2 并入 tabWidget(唯一页签，标题“点对点”)；移除多余空页/冗余 stackedWidget/testNetwork_btn；顶栏重排为 `iperf设置 | ip设置 | 最小化 | 关闭`；frame_9 记录中心 z-order 修正

### Blockers / Open Questions
- 无阻塞。仅提示：用户旧构建目录 `build-gkrc_tx082-Desktop_Qt_5_12_7_MinGW_64_bit-Debug/` 仍可能残留指向已删文件的旧 Makefile；在 Qt Creator 中需**先执行 qmake 再构建**（或删除该目录重建）。
- 可选美化（未做，用户未要求）：左面板现嵌在右侧唯一页签内，若希望回到“左侧固定栏”布局可再调整。

### Next Steps
1. （用户侧）在 Qt Creator 打开工程 → 执行 qmake → 构建，确认工程环境一致。
2. （可选）若需布局微调（左面板位置、顶栏按钮间距），按需修改 `tx082.ui` 后重新构建。
3. （可选）确认无其他功能入口缺失（已 grep 确认 7 个类名零残留）。

### Critical Context
- **构建工具链**：`E:/Qt/Qt5.12.7/5.12.7/mingw73_64/bin`（qmake/uic/moc/rcc）+ `E:/Qt/Qt5.12.7/Tools/mingw730_64/bin`（g++/mingw32-make）。注意：旧 Makefile 曾指向 `D:\Qt\Qt5.12.6\...msvc2015_64`（该盘符不存在），务必用上面的 5.12.7 路径。
- **影子构建会复用源码目录 ui_*.h**：qmake INCPATH 含 `-I<source>` 且列出 `-I.`，源码目录里残留的旧 `ui_tx082.h` 会抢先生效导致“改了 .ui 没变化”。构建前请删除源码目录 `ui_tx082.h`（及 ui_ipset.h / ui_iperfsetform.h）或在影子构建里 `rm -f ui_tx082.h` 后重编译。
- **exe 被占用**：重新链接前若程序在运行会报 `Permission denied`，先 `taskkill //IM WirelessComCtrlSoftware.exe //F`。
- **/tmp 映射**：bash 的 `/tmp` = `C:/Users/Administrator/AppData/Local/Temp`（Python 用 `open('/tmp/x')` 会失败，需用绝对 Windows 路径）。
- **ui 文件 CRLF + UTF-8 无 BOM**：用 Python 修改时保持 `\r\n`（或统一，Qt/uic 均可解析）。

### Model Summary
- 目标：按 README 删除 7 个 UI 及其耦合，其余界面正常。
- 已删除：7 个 UI（.ui/.cpp/.h）+ senddatathread/recvdatathread/getandsetzzwinfo + 生成/遗留 ui_*.h 与旧构建产物。
- .pro/.h/.cpp：清理 include、成员、信号槽、初始化与槽实现；蒙层(ipset)与 iperf 保留。
- globalstruct.h：仅留 AutoResize 与 STRU_GLOBAL_PARA。
- tx082.ui：page_2 并入 tabWidget 为唯一“点对点”页签；删 testNetwork_btn/空页/冗余 stack；记录中心 z-order 修复。
- 构建：Qt5.12.7 MinGW 影子构建 0 error/0 warning；程序运行正常，截图确认。
- 用户确认点：保留左面板 + 保留 iperf 按钮 + tab 标题“点对点” + sendOrder 残留分支保留。
- 陷阱：源码目录旧 ui_tx082.h 会遮蔽新生成的；exe 运行会锁文件；旧 Makefile 指向不存在的 D 盘 Qt。
- 遗留：旧 build 目录建议重新 qmake；布局微调为可选美化项。
- 无 git（非 git 仓库），变更靠本文件记录。

### Handoff Context (paste into next session)
```
项目: F:/Project-LQQ/gkrc_project/tx089/qt_project/init_project/gkrc_tx082-20260614_2/gkrc_tx082
背景: 依据根目录 README_20261124.txt，已删除 7 个 UI(devctrlform/recommendfreqselect/
selecttargetnodeform/sendlocalnodeinfoform/spectrummonitorform/testform/topologicalform)
及其 .ui/.cpp/.h、senddatathread/recvdatathread/getandsetzzwinfo、生成 ui_*.h 与旧构建产物；
tx082.ui 左面板并入唯一 tab(标题"点对点")，删 testNetwork_btn，顶栏为 iperf设置/ip设置/最小化/关闭。
构建验证已通过(Qt5.12.7 MinGW, 0 error/0 warning)，程序运行正常。

若要再次构建验证:
  export PATH="/e/Qt/Qt5.12.7/5.12.7/mingw73_64/bin:/e/Qt/Qt5.12.7/Tools/mingw730_64/bin:/usr/bin:/bin"
  taskkill //IM WirelessComCtrlSoftware.exe //F 2>/dev/null
  mkdir -p /tmp/gkrc_build && cd /tmp/gkrc_build
  rm -f ui_tx082.h ui_ipset.h ui_iperfsetform.h      # 关键: 清掉源码目录旧 ui 头也可
  qmake "F:/.../gkrc_tx082/gkrc_tx082.pro" && mingw32-make -j4

注意: 源码目录内旧 ui_tx082.h 会遮蔽新生成头(INCPATH 含 -I源码目录)，改 .ui 无效果时删它。
注意: 旧 Makefile 指向 D:\Qt\...msvc2015_64(不存在)，一律用上面 E:\Qt 5.12.7 路径。
注意: bash /tmp = C:/Users/Administrator/AppData/Local/Temp，Python 用绝对 Windows 路径。
可选: 左面板若需回到左侧固定栏或按钮间距微调，改 tx082.ui 后重建。
```
