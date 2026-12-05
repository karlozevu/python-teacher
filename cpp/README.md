# Python 学习助手 · C++ 重构版

用 **原生 C++17 + Win32 + GDI+** 重写了原 Python/tkinter 版本。编译后是单个绿色 exe，**不需要 Python 运行时**、不联网、无第三方 GUI 框架依赖。

## 构建

### 方式一：winget 安装编译器后构建

```bat
winget install --id BrechtSanders.WinLibs.POSIX.UCRT -e --accept-package-agreements
cd cpp
build.bat
```

### 方式二：便携版 w64devkit

下载 <https://github.com/skeeto/w64devkit/releases> 的 `w64devkit-x64-*.7z.exe`，解压到 `%USERPROFILE%\w64devkit`，然后双击 `cpp/build.bat`。

构建产物：`Python学习助手_Cpp.exe`（位于项目根目录）。

## 与 Python 版的兼容性

- 课程数据（163 集）、测验题（47 道）、速查表（13 类）由 `tools/gen_data.py` 从原 Python 源码自动转换，编译进 exe，内容完全一致。
- 继续使用同一份 `progress.json`，**原有学习进度、笔记、打卡、测验成绩、IDE 路径全部自动继承**。
- 进度文件采用「临时文件 + 替换」原子写入；遇到损坏文件会自动备份为 `.broken` 并重建，不再静默丢失数据。

## 主要改进

| 方面 | 改进 |
|---|---|
| 外观 | 专属渐变应用图标、全自绘圆角卡片、阴影、悬停反馈、自绘滚动条；支持深色/浅色主题一键切换；高 DPI 下控件间距统一缩放 |
| 流畅度 | 双缓冲画布与课程树缓存（避免每帧重建 163 行）、文本排版对象复用、虚拟绘制只画可见行、GDI+ 抗锯齿字体、无 tkinter 启动延迟 |
| BUG 修复 | 图形界面全白、退出时段错误、代码速查点击复制错位、备份失败误报成功、空笔记误计入统计、笔记越界保存、损坏进度文件、测验最佳成绩比较错误、学习时长从不统计、集数越界等 |
| 交互 | ← → 切换课程、Ctrl+F 搜索、Toast 轻提示、课程树展开/折叠、独立详情滚动 |
| 稳定性 | DPI 感知、窗口缩放自适应、工具路径记忆、原子保存 |

## 源码结构

```
cpp/
├─ build.bat              构建脚本
├─ app.ico                应用图标（7 种尺寸）
├─ app.manifest           DPI / 视觉样式清单
├─ src/
│  ├─ main.cpp            窗口、消息循环、双缓冲、输入事件
│  ├─ ui.hpp/cpp          自绘 UI 框架（GDI+）
│  ├─ app.hpp/cpp         进度存储、工具检测、外部程序启动
│  ├─ pages.hpp/cpp       六大功能页面
│  ├─ quiz.cpp            测验弹窗
│  ├─ data.hpp            数据类型声明
│  ├─ generated_data.cpp  自动生成的课程/测验数据
│  └─ util.hpp            UTF-8/UTF-16、文件、剪贴板等工具
├─ tools/gen_data.py      数据转换脚本
├─ tools/icon_gen.cpp     图标绘制源（GDI+）
├─ tools/make_ico.py      PNG 打包为 ICO
└─ vendor/json.hpp        nlohmann/json（仅用于 progress.json）
```
