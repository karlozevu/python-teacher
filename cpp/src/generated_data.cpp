// 自动生成，请勿手工修改。来源：src/course_data.py / quiz_data.py / python_helper.py
#include "data.hpp"
#include "util.hpp"

namespace { using util::utf8_to_wide; std::wstring W(const char* s) { return utf8_to_wide(s); } }

const std::wstring& meta_title() { static const std::wstring v = W(u8R"PYDATA7zX(B站 UP主 彭PER钛制作 Python 零基础全套教程（8天从入门到精通）)PYDATA7zX"); return v; }
const std::wstring& meta_url() { static const std::wstring v = W(u8R"PYDATA7zX(https://www.bilibili.com/video/BV1qW4y1a7fU/)PYDATA7zX"); return v; }
const std::wstring& meta_author() { static const std::wstring v = W(u8R"PYDATA7zX(B站 UP主 彭PER钛制作)PYDATA7zX"); return v; }
const std::wstring& meta_bvid() { static const std::wstring v = W(u8R"PYDATA7zX(BV1qW4y1a7fU)PYDATA7zX"); return v; }

const std::vector<Stage>& stages() {
    static const std::vector<Stage> v = {
        { W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(从环境搭建到基础语法、判断、循环、函数、数据容器、文件、异常模块与数据可视化，零基础起步。)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {
                { 1, W(u8R"PYDATA7zX(第一章-01 初识 Python)PYDATA7zX"), W(u8R"PYDATA7zX(Python 是一门高级、解释型、通用型编程语言，语法接近自然语言，可读性强，适合零基础入门。它由 Guido van Rossum（吉多·范罗苏姆）于 1989 年发明，名字源自喜剧团体 Monty Python。
Python 是『胶水语言』，能把各种组件轻松粘合在一起，并且拥有庞大的第三方库生态。)PYDATA7zX"), W(u8R"PYDATA7zX()PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(Python 是高级解释型语言，写起来简洁、读起来像英语)PYDATA7zX"), W(u8R"PYDATA7zX(应用面极广：Web、爬虫、数据分析、AI、自动化、游戏等)PYDATA7zX"), W(u8R"PYDATA7zX(学习重点不是死记，而是多动手敲代码)PYDATA7zX")} },
                { 2, W(u8R"PYDATA7zX(第一章-02 什么是编程语言)PYDATA7zX"), W(u8R"PYDATA7zX(编程语言是人与计算机之间沟通的『语言』：我们用一套规定好的语法写下指令，计算机按指令执行。
编程语言分为机器语言（0/1）、汇编语言和高级语言。Python 属于高级语言，更接近人类表达。高级语言写好的代码需要『翻译』成机器能懂的指令，翻译方式有两种：编译（如 C/C++，一次性翻译成可执行文件）和解释（如 Python，由解释器逐行执行）。)PYDATA7zX"), W(u8R"PYDATA7zX()PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(编程语言 = 让计算机按我们意愿做事的一套规则)PYDATA7zX"), W(u8R"PYDATA7zX(Python 是解释型语言，靠 Python 解释器逐行运行)PYDATA7zX"), W(u8R"PYDATA7zX(写代码就是把解决问题的步骤用语法表达出来)PYDATA7zX")} },
                { 3, W(u8R"PYDATA7zX(第一章-03 Python 环境安装（Windows）)PYDATA7zX"), W(u8R"PYDATA7zX(Windows 安装步骤：
1) 打开官网 www.python.org → Downloads → Download Python（选择 3.x 版本）；
2) 运行安装包，最底部务必勾选 ☑ Add Python to PATH（把 Python 加入环境变量）；
3) 建议点 Install Now 默认安装，等待完成；
4) 验证：打开命令提示符 cmd，输入 python --version 和 pip --version，能显示版本号即成功。)PYDATA7zX"), W(u8R"PYDATA7zX(python --version
pip --version)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(安装时一定勾选 Add Python to PATH)PYDATA7zX"), W(u8R"PYDATA7zX(验证安装：cmd 里能看到 Python 版本号)PYDATA7zX"), W(u8R"PYDATA7zX(python 命令进入交互模式，exit() 退出)PYDATA7zX")} },
                { 4, W(u8R"PYDATA7zX(第一章-04 【拓展】Python 环境安装（MacOS）)PYDATA7zX"), W(u8R"PYDATA7zX(MacOS 安装：
1) 官网 www.python.org 下载 macOS 安装包（.pkg）；
2) 双击按引导一路继续、安装；
3) 打开『终端 Terminal』，输入 python3 --version 验证（Mac 自带 Python2，新装的用 python3 命令）。)PYDATA7zX"), W(u8R"PYDATA7zX(python3 --version)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(Mac 用 python3 命令调用新装的 Python3)PYDATA7zX"), W(u8R"PYDATA7zX(也可使用 Homebrew：brew install python)PYDATA7zX"), W(u8R"PYDATA7zX(在终端输入 python3 进入交互模式)PYDATA7zX")} },
                { 5, W(u8R"PYDATA7zX(第一章-05 【拓展】Python 环境安装（Linux）)PYDATA7zX"), W(u8R"PYDATA7zX(多数 Linux（如 Ubuntu/CentOS）自带 Python3。
Ubuntu/Debian 安装：sudo apt update && sudo apt install python3 python3-pip；
CentOS/RHEL：sudo yum install python3；
安装后在终端执行 python3 --version 验证。)PYDATA7zX"), W(u8R"PYDATA7zX(sudo apt update
sudo apt install python3 python3-pip
python3 --version)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(Linux 通常自带 Python3)PYDATA7zX"), W(u8R"PYDATA7zX(用系统包管理器安装最省事)PYDATA7zX"), W(u8R"PYDATA7zX(pip 包管理器对应安装 python3-pip)PYDATA7zX")} },
                { 6, W(u8R"PYDATA7zX(第一章-06 第一个 Python 程序 HelloWorld)PYDATA7zX"), W(u8R"PYDATA7zX(第一个程序：在屏幕上打印一行字。Python 用 print() 函数输出内容，括号里要输出的文字用引号包起来。
两种运行方式：
① 交互模式：cmd 输入 python，在 >>> 后敲 print("hello world") 回车，立即看到结果；
② 文件方式：新建 .py 文件写入代码，保存后用 python 文件名.py 运行。)PYDATA7zX"), W(u8R"PYDATA7zX(# 第一个 Python 程序
print("hello world")
print("你好，Python"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(print() 用来把内容输出到屏幕)PYDATA7zX"), W(u8R"PYDATA7zX(文字（字符串）要用单引号或双引号包起来)PYDATA7zX"), W(u8R"PYDATA7zX(运行 .py 文件：python 文件名.py)PYDATA7zX"), W(u8R"PYDATA7zX(# 开头是注释，不会被执行)PYDATA7zX")} },
                { 7, W(u8R"PYDATA7zX(第一章-07 第一个 Python 程序 练习讲解)PYDATA7zX"), W(u8R"PYDATA7zX(练习：用 print() 输出一首诗或多段文字。要点是每调用一次 print() 就占一行（print 默认换行）。)PYDATA7zX"), W(u8R"PYDATA7zX(print("床前明月光，")
print("疑是地上霜。")
print("举头望明月，")
print("低头思故乡。"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(一个 print() 输出一行)PYDATA7zX"), W(u8R"PYDATA7zX(括号里的文字必须加引号)PYDATA7zX"), W(u8R"PYDATA7zX(括号、引号都要用英文符号)PYDATA7zX")} },
                { 8, W(u8R"PYDATA7zX(第一章-08 第一个 Python 程序 常见问题解答)PYDATA7zX"), W(u8R"PYDATA7zX(新手常见坑：
① 用了中文标点（中文括号、中文引号）→ 报错，所有符号必须是英文；
② 单词拼写错误，如 print 写成 pront；
③ 提示 'python' 不是内部或外部命令 → 安装时没勾选 Add to PATH，需重装或手动配置环境变量；
④ 缩进错误：Python 对缩进敏感，行首不要随意加空格。)PYDATA7zX"), W(u8R"PYDATA7zX(print("hello")   # 正确：英文括号、英文引号
# print（“hello”）  # 错误：中文符号)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(所有符号一律用英文半角)PYDATA7zX"), W(u8R"PYDATA7zX(命令找不到多半是没配 PATH)PYDATA7zX"), W(u8R"PYDATA7zX(报错信息从下往上看，最后一行是关键)PYDATA7zX")} },
                { 9, W(u8R"PYDATA7zX(第一章-09 Python 解释器)PYDATA7zX"), W(u8R"PYDATA7zX(解释器负责把 Python 代码逐行翻译成机器指令并执行。常见种类：
CPython（官方，C 语言开发，用得最多，命令行 python 就是它）、PyCharm 内置解释器、IPython、PyPy（追求速度）等。
我们在官网下载安装的就是 CPython。)PYDATA7zX"), W(u8R"PYDATA7zX(# 查看解释器位置（命令行）
# where python  (Windows)
# which python3 (Mac/Linux))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(官方解释器叫 CPython，最常用)PYDATA7zX"), W(u8R"PYDATA7zX(解释器逐行读取并执行代码)PYDATA7zX"), W(u8R"PYDATA7zX(PyCharm 需要绑定一个解释器才能运行)PYDATA7zX")} },
                { 10, W(u8R"PYDATA7zX(第一章-10 PyCharm 开发工具的安装和基础使用)PYDATA7zX"), W(u8R"PYDATA7zX(PyCharm 是 JetBrains 出品的专业 Python IDE（集成开发环境），带代码补全、调试、项目管理。
安装：官网 jetbrains.com/pycharm 下载 Community（社区版，免费）→ 安装时勾选创建关联 .py、加入 PATH。
基础使用：New Project 新建项目 → 选择解释器 → 新建 Python File → 写代码 → 右键 Run 运行。)PYDATA7zX"), W(u8R"PYDATA7zX(print("在 PyCharm 中运行我"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(零基础用免费的 Community 社区版即可)PYDATA7zX"), W(u8R"PYDATA7zX(新建项目时要选对 Python 解释器)PYDATA7zX"), W(u8R"PYDATA7zX(右键 Run 或 Shift+F10 运行)PYDATA7zX")} },
                { 11, W(u8R"PYDATA7zX(第一章-11 【拓展】PyCharm 的基础使用)PYDATA7zX"), W(u8R"PYDATA7zX(PyCharm 常用操作：
① 调整字体：Settings → Editor → Font；
② 新建文件：项目上右键 New → Python File；
③ 运行：代码空白处右键 Run；
④ 翻译插件、汉化插件可在 Settings → Plugins 中搜索安装；
⑤ 学会看下方 Run 窗口的输出和报错。)PYDATA7zX"), W(u8R"PYDATA7zX()PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(设置字体在 Settings → Editor → Font)PYDATA7zX"), W(u8R"PYDATA7zX(Run 窗口看结果，红色文字是报错)PYDATA7zX"), W(u8R"PYDATA7zX(多熟悉新建文件、运行、保存这三步)PYDATA7zX")} },
                { 12, W(u8R"PYDATA7zX(第一章-12 第一章内容重点回顾)PYDATA7zX"), W(u8R"PYDATA7zX(本章重点：
1) Python 是简洁高效、应用广泛的高级解释型语言；
2) 会在 Windows/Mac/Linux 安装 Python，理解 PATH；
3) 会用 print() 写第一个程序 HelloWorld；
4) 认识 Python 解释器（CPython）；
5) 会安装并使用 PyCharm 新建项目、写代码、运行。)PYDATA7zX"), W(u8R"PYDATA7zX(print("第一章学完，我会写第一个程序啦！"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  初识 Python)PYDATA7zX"), {W(u8R"PYDATA7zX(环境、解释器、第一个程序、IDE 是本章四大块)PYDATA7zX"), W(u8R"PYDATA7zX(能独立装好 Python + PyCharm 并运行即达标)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {
                { 13, W(u8R"PYDATA7zX(第二章-01 字面量)PYDATA7zX"), W(u8R"PYDATA7zX(字面量：在代码中被直接写下来的、固定的值。常见字面量有：
整数（int）：10、-3；浮点数（float）：3.14；字符串（str）：用引号包起来的文本，如 '你好'；
布尔值（bool）：True、False。print 可以直接输出字面量。)PYDATA7zX"), W(u8R"PYDATA7zX(print(666)        # 整数
print(3.14)       # 浮点数
print("你好世界")  # 字符串
print(True)       # 布尔值)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(字面量 = 代码里写死的固定值)PYDATA7zX"), W(u8R"PYDATA7zX(数字直接写，文本必须加引号)PYDATA7zX"), W(u8R"PYDATA7zX(布尔值只有 True 和 False（首字母大写）)PYDATA7zX")} },
                { 14, W(u8R"PYDATA7zX(第二章-02 注释)PYDATA7zX"), W(u8R"PYDATA7zX(注释是给人看的说明文字，解释器不会执行。
单行注释：以 # 开头；多行注释：用三对引号 """…""" 或 '''…''' 包起来。
注释能提高代码可读性，也常用于临时屏蔽代码。)PYDATA7zX"), W(u8R"PYDATA7zX(# 这是单行注释
print("hello")

"""
这是多行注释
可以写很多行
"""
print("world"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(# 写单行注释)PYDATA7zX"), W(u8R"PYDATA7zX(三引号写多行注释)PYDATA7zX"), W(u8R"PYDATA7zX(注释不会被运行，但要养成写注释的习惯)PYDATA7zX")} },
                { 15, W(u8R"PYDATA7zX(第二章-03 变量)PYDATA7zX"), W(u8R"PYDATA7zX(变量是用来存储数据的『盒子』，通过赋值符号 = 把数据放进变量。
格式：变量名 = 变量值。变量的值可以被读取，也可以被修改。print 可以直接输出变量（不加引号）。)PYDATA7zX"), W(u8R"PYDATA7zX(money = 50
print("钱包还有：", money)
money = money - 10      # 花掉10元
print("花掉10元后还剩：", money))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(变量 = 存数据的盒子，用 = 赋值)PYDATA7zX"), W(u8R"PYDATA7zX(print 输出变量时不要加引号)PYDATA7zX"), W(u8R"PYDATA7zX(变量可以反复被赋值、参与运算)PYDATA7zX")} },
                { 16, W(u8R"PYDATA7zX(第二章-04 数据类型)PYDATA7zX"), W(u8R"PYDATA7zX(常用数据类型：int（整数）、float（浮点数/小数）、str（字符串）、bool（布尔）。
用 type() 可以查看一个值或变量的类型。字符串有三种定义方式：单引号、双引号、三引号（三引号可跨行）。)PYDATA7zX"), W(u8R"PYDATA7zX(print(type(666))          # <class 'int'>
print(type(3.14))         # <class 'float'>
print(type("你好"))        # <class 'str'>
print(type(True))         # <class 'bool'>)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(type() 用来查看数据类型)PYDATA7zX"), W(u8R"PYDATA7zX(整数int、浮点float、字符串str、布尔bool)PYDATA7zX"), W(u8R"PYDATA7zX(三引号字符串可以跨行书写)PYDATA7zX")} },
                { 17, W(u8R"PYDATA7zX(第二章-05 数据类型转换)PYDATA7zX"), W(u8R"PYDATA7zX(类型转换常用函数：int(x) 转整数、float(x) 转小数、str(x) 转字符串。
从 input 得到的内容永远是字符串，想做数学运算要先转 int/float。
注意：字符串转整数时，字符串内容必须是合法整数（如 '123'），含字母或小数会报错。)PYDATA7zX"), W(u8R"PYDATA7zX(num_str = "123"
num = int(num_str)      # 字符串转整数
print(num + 7)            # 130
print(float("3.14"))      # 3.14
print(str(666))           # "666")PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(int()、float()、str() 做类型转换)PYDATA7zX"), W(u8R"PYDATA7zX(input 得到的都是字符串，要运算先转换)PYDATA7zX"), W(u8R"PYDATA7zX(转换内容必须合法，否则报错)PYDATA7zX")} },
                { 18, W(u8R"PYDATA7zX(第二章-06 标识符)PYDATA7zX"), W(u8R"PYDATA7zX(标识符是给变量、函数、类等起的名字。命名规则：
① 只能由字母、数字、下划线组成，不能以数字开头；
② 不能使用 Python 关键字（如 if、for、while、True 等）；
③ 区分大小写。
命名习惯：见名知意，变量用小写，单词间用下划线（蛇形命名，如 user_name）。)PYDATA7zX"), W(u8R"PYDATA7zX(user_name = "张三"   # 合法
age = 18
# 1name = "x"         # 错误：不能数字开头
# class = "x"        # 错误：不能用关键字)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(标识符：字母/数字/下划线，不能数字开头)PYDATA7zX"), W(u8R"PYDATA7zX(不能用关键字，区分大小写)PYDATA7zX"), W(u8R"PYDATA7zX(推荐蛇形命名，见名知意)PYDATA7zX")} },
                { 19, W(u8R"PYDATA7zX(第二章-07 运算符)PYDATA7zX"), W(u8R"PYDATA7zX(算术运算符：+ 加、- 减、* 乘、/ 除（结果是小数）、// 整除（取商）、% 取余、** 指数。
赋值运算符：=、+=、-=、*=、/=、//=、%=、**=。)PYDATA7zX"), W(u8R"PYDATA7zX(print(7 / 2)    # 3.5  普通除法
print(7 // 2)   # 3    整除取商
print(7 % 2)    # 1    取余
print(2 ** 3)   # 8    2的3次方
x = 5
x += 3          # 等价 x = x + 3
print(x)        # 8)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(/ 除得小数，// 整除得商，% 取余)PYDATA7zX"), W(u8R"PYDATA7zX(** 是乘方)PYDATA7zX"), W(u8R"PYDATA7zX(+= 是复合赋值，x+=3 即 x=x+3)PYDATA7zX")} },
                { 20, W(u8R"PYDATA7zX(第二章-08 字符串的三种定义方式)PYDATA7zX"), W(u8R"PYDATA7zX(字符串三种定义：单引号 '…'、双引号 "…"、三引号 """…"""。
如果字符串本身含单引号，就用双引号包裹，反之亦然；三引号支持多行。
用引号嵌套可以避免转义。)PYDATA7zX"), W(u8R"PYDATA7zX(s1 = '单引号'
s2 = "双引号"
s3 = """第一行
第二行"""
s4 = "I'm fine"      # 内含单引号，外面用双引号
print(s1, s2, s3, s4))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(单引号、双引号、三引号都能定义字符串)PYDATA7zX"), W(u8R"PYDATA7zX(字符串里要含某种引号，外面就用另一种)PYDATA7zX"), W(u8R"PYDATA7zX(三引号可以写多行文本)PYDATA7zX")} },
                { 21, W(u8R"PYDATA7zX(第二章-09 字符串的拼接)PYDATA7zX"), W(u8R"PYDATA7zX(字符串可以用 + 拼接，但 + 只能拼接字符串类型，不能直接和数字相加，否则报错。)PYDATA7zX"), W(u8R"PYDATA7zX(name = "B站 UP主 彭PER钛制作"
print("我在" + name + "学Python")
# print("年龄：" + 18)   # 报错：str不能直接加int
print("年龄：" + str(18))      # 先转成字符串)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(字符串用 + 拼接)PYDATA7zX"), W(u8R"PYDATA7zX(+ 两边类型要一致，字符串不能直接加数字)PYDATA7zX"), W(u8R"PYDATA7zX(数字用 str() 转成字符串后再拼)PYDATA7zX")} },
                { 22, W(u8R"PYDATA7zX(第二章-10 字符串格式化)PYDATA7zX"), W(u8R"PYDATA7zX(格式化方式一：用 % 占位符。%s 字符串、%d 整数、%f 浮点数。
格式："…%s…" % 变量；多个变量用括号包起来。)PYDATA7zX"), W(u8R"PYDATA7zX(name = "B站 UP主 彭PER钛制作"
age = 21
high = 1.85
print("我叫%s" % name)
print("年龄%d岁，身高%.2f米" % (age, high)))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(%s 字符串、%d 整数、%f 浮点数)PYDATA7zX"), W(u8R"PYDATA7zX(多个变量用 (a, b) 括号)PYDATA7zX"), W(u8R"PYDATA7zX(%.2f 表示保留两位小数)PYDATA7zX")} },
                { 23, W(u8R"PYDATA7zX(第二章-11 字符串格式化的精度控制)PYDATA7zX"), W(u8R"PYDATA7zX(精度控制：
%m.nf 中 m 表示宽度（占几位），n 表示小数点后保留几位；
%xd 控制整数宽度，不足在前面补空格；%0xd 表示不足用 0 补齐。)PYDATA7zX"), W(u8R"PYDATA7zX(print("%5.2f" % 3.14159)    # 占5位、保留2位小数: " 3.14"
print("%.2f" % 3.14159)     # 3.14
print("%05d" % 7)            # 00007
print("%3d" % 7)             # "  7")PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(%m.nf：m宽度、n小数位数)PYDATA7zX"), W(u8R"PYDATA7zX(%05d 不足位用 0 补)PYDATA7zX"), W(u8R"PYDATA7zX(宽度不够时按实际输出，不截断数字)PYDATA7zX")} },
                { 24, W(u8R"PYDATA7zX(第二章-12 字符串格式化的方式2)PYDATA7zX"), W(u8R"PYDATA7zX(格式化方式二：f"内容{变量}"，快速写法（Python 3.6+），直接把变量放进 {}，不做精度控制时最方便。)PYDATA7zX"), W(u8R"PYDATA7zX(name = "B站 UP主 彭PER钛制作"
age = 21
print(f"我是{name}，今年{age}岁")
a, b = 2, 3
print(f"{a}+{b}={a+b}"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(f"{变量}" 是最简洁的格式化方式)PYDATA7zX"), W(u8R"PYDATA7zX(花括号里可放变量或表达式)PYDATA7zX"), W(u8R"PYDATA7zX(Python 3.6 及以上支持)PYDATA7zX")} },
                { 25, W(u8R"PYDATA7zX(第二章-13 对表达式进行格式化)PYDATA7zX"), W(u8R"PYDATA7zX(表达式：一条有明确结果的代码语句，如 1+1、变量运算、type() 调用等。
占位符和 f-string 都可以直接格式化表达式，无需先存到变量。)PYDATA7zX"), W(u8R"PYDATA7zX(print("1 * 1 的结果是：%d" % (1 * 1))
print(f"字符串在Python中的类型是：{type('字符串')}")
print("字符串类型：%s" % type("字符串")))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(表达式有计算结果，可直接被格式化)PYDATA7zX"), W(u8R"PYDATA7zX(f"{表达式}" 中可直接写运算)PYDATA7zX"), W(u8R"PYDATA7zX(不必把每个结果都先存成变量)PYDATA7zX")} },
                { 26, W(u8R"PYDATA7zX(第二章-14 字符串格式化练习题讲解)PYDATA7zX"), W(u8R"PYDATA7zX(练习：定义姓名、股票价格、股票代码、每日增长系数、增长天数，按格式输出股价计算。
重点是混合使用 %s/%d/%f 或 f-string，把数字和文字组织成一句完整的话。)PYDATA7zX"), W(u8R"PYDATA7zX(name = "传智博客"
price = 19.99
code = "003032"
factor = 1.2
days = 7
print(f"公司：{name}，股票代码：{code}，当前股价：{price}")
print(f"每日增长系数{factor}，{days}天后股价：{price * factor ** days:.2f}"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(先理清哪些是整数、哪些是小数、哪些是文本)PYDATA7zX"), W(u8R"PYDATA7zX(用 f-string 组合输出更直观)PYDATA7zX"), W(u8R"PYDATA7zX(** 计算多天增长，结果可用 :.2f 保留两位小数)PYDATA7zX")} },
                { 27, W(u8R"PYDATA7zX(第二章-15 数据输入 input 语句)PYDATA7zX"), W(u8R"PYDATA7zX(input() 用来接收用户从键盘输入的内容，格式：变量 = input(提示信息)。
关键点：input() 得到的永远是字符串类型，需要数字时要用 int()/float() 转换。)PYDATA7zX"), W(u8R"PYDATA7zX(name = input("请告诉我你的名字：")
print("你好，%s" % name)
age = int(input("请输入你的年龄："))
print(f"再过一年你就{age + 1}岁了"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 基础语法)PYDATA7zX"), {W(u8R"PYDATA7zX(input() 接收键盘输入，结果一定是字符串)PYDATA7zX"), W(u8R"PYDATA7zX(要做数学运算先 int()/float())PYDATA7zX"), W(u8R"PYDATA7zX(input 里可以写提示文字)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第三章  判断语句)PYDATA7zX"), {
                { 28, W(u8R"PYDATA7zX(第三章-01 布尔类型和比较运算符)PYDATA7zX"), W(u8R"PYDATA7zX(布尔类型只有两个值：True（真/成立）和 False（假/不成立）。
比较运算符用于比较，结果是布尔值：== 相等、!= 不等、> 大于、< 小于、>= 大于等于、<= 小于等于。)PYDATA7zX"), W(u8R"PYDATA7zX(print(10 > 5)      # True
print(10 == 5)     # False
name = "itcast"
print(name == "itcast")   # True
print(5 != 3)       # True)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第三章  判断语句)PYDATA7zX"), {W(u8R"PYDATA7zX(布尔值只有 True/False，首字母大写)PYDATA7zX"), W(u8R"PYDATA7zX(== 是比较，= 是赋值，二者不同)PYDATA7zX"), W(u8R"PYDATA7zX(比较表达式的结果就是布尔值)PYDATA7zX")} },
                { 29, W(u8R"PYDATA7zX(第三章-02 if 语句的基本格式)PYDATA7zX"), W(u8R"PYDATA7zX(if 用于『条件成立才做某事』。格式：
if 条件:
    执行的语句（缩进4个空格）
注意条件后有冒号，满足条件的代码要缩进。)PYDATA7zX"), W(u8R"PYDATA7zX(age = int(input("请输入你的年龄："))
if age >= 18:
    print("你已成年")
print("程序结束"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第三章  判断语句)PYDATA7zX"), {W(u8R"PYDATA7zX(if 条件: 后面必须有冒号)PYDATA7zX"), W(u8R"PYDATA7zX(条件成立的代码块要缩进)PYDATA7zX"), W(u8R"PYDATA7zX(不缩进的语句不受 if 控制)PYDATA7zX")} },
                { 30, W(u8R"PYDATA7zX(第三章-03 案例 成年人判断讲解)PYDATA7zX"), W(u8R"PYDATA7zX(案例：输入年龄，判断是否成年。巩固 if 基本格式与缩进，配合 input + int 类型转换。)PYDATA7zX"), W(u8R"PYDATA7zX(age = int(input("欢迎来到B站 UP主 彭PER钛制作儿童游乐场，请输入你的年龄："))
if age >= 18:
    print("你已成年，游玩需要补票10元")
print("祝你游玩愉快"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第三章  判断语句)PYDATA7zX"), {W(u8R"PYDATA7zX(input 输入要转 int)PYDATA7zX"), W(u8R"PYDATA7zX(满足条件的输出写在缩进里)PYDATA7zX"), W(u8R"PYDATA7zX(无论是否成年都执行的语句放最后)PYDATA7zX")} },
                { 31, W(u8R"PYDATA7zX(第三章-04 if else 组合判断语句)PYDATA7zX"), W(u8R"PYDATA7zX(if…else：条件成立走 if，不成立走 else，两条路必走其一。
else 后不写条件，也要加冒号和缩进。)PYDATA7zX"), W(u8R"PYDATA7zX(age = int(input("请输入你的年龄："))
if age >= 18:
    print("你已成年，补票10元")
else:
    print("你未成年，免费游玩")
print("祝你游玩愉快"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第三章  判断语句)PYDATA7zX"), {W(u8R"PYDATA7zX(if…else 二选一)PYDATA7zX"), W(u8R"PYDATA7zX(else 后不写条件，但要有冒号)PYDATA7zX"), W(u8R"PYDATA7zX(两个代码块都要缩进)PYDATA7zX")} },
                { 32, W(u8R"PYDATA7zX(第三章-05 案例 我要买票吗讲解)PYDATA7zX"), W(u8R"PYDATA7zX(案例：根据身高判断是否买票，例如身高超过 120cm 需要买票。练习 if-else 的实际运用。)PYDATA7zX"), W(u8R"PYDATA7zX(height = int(input("请输入你的身高（cm）："))
if height > 120:
    print("身高超过120cm，需要买票")
else:
    print("身高未超120cm，可以免费游玩"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第三章  判断语句)PYDATA7zX"), {W(u8R"PYDATA7zX(把现实规则翻译成条件判断)PYDATA7zX"), W(u8R"PYDATA7zX(超过用 >，包含等于用 >=)PYDATA7zX"), W(u8R"PYDATA7zX(两个分支分别给出不同提示)PYDATA7zX")} },
                { 33, W(u8R"PYDATA7zX(第三章-06 if_elif_else 组合使用的语法)PYDATA7zX"), W(u8R"PYDATA7zX(多条件判断用 if…elif…else：从上到下依次判断，命中一个就执行对应代码块并结束，都不满足才走 else。
elif 可以有任意多个；else 可以省略。)PYDATA7zX"), W(u8R"PYDATA7zX(height = int(input("请输入身高（cm）："))
if height < 120:
    print("身高<120，免费")
elif height < 150:
    print("身高120~150，买儿童票")
else:
    print("身高>=150，买全价票"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第三章  判断语句)PYDATA7zX"), {W(u8R"PYDATA7zX(if 可以接多个 elif 做多分支)PYDATA7zX"), W(u8R"PYDATA7zX(顺序很重要：从上往下，命中即停)PYDATA7zX"), W(u8R"PYDATA7zX(最后用 else 兜底)PYDATA7zX")} },
                { 34, W(u8R"PYDATA7zX(第三章-07 案例 猜猜心里数字讲解)PYDATA7zX"), W(u8R"PYDATA7zX(案例：定义一个心里数字，让用户输入数字去猜，用 if/elif/else 判断猜大了、猜小了还是猜对了。)PYDATA7zX"), W(u8R"PYDATA7zX(num = 5
guess = int(input("猜猜我心里想的数字："))
if guess == num:
    print("恭喜你猜对了！")
elif guess > num:
    print("猜大了")
else:
    print("猜小了"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第三章  判断语句)PYDATA7zX"), {W(u8R"PYDATA7zX(== 判断相等，> < 判断大小)PYDATA7zX"), W(u8R"PYDATA7zX(三个分支覆盖全部情况)PYDATA7zX"), W(u8R"PYDATA7zX(这是后续『猜数字』游戏的雏形)PYDATA7zX")} },
                { 35, W(u8R"PYDATA7zX(第三章-08 判断语句的嵌套)PYDATA7zX"), W(u8R"PYDATA7zX(if 里面可以再写 if，形成嵌套，表示多层条件。嵌套时缩进要对齐，体现层次。)PYDATA7zX"), W(u8R"PYDATA7zX(age = int(input("请输入年龄："))
vip = int(input("会员等级（1是会员）："))
if age >= 18:
    print("成年人")
    if vip == 1:
        print("会员成人，免费")
    else:
        print("非会员成人，补票")
else:
    print("未成年人，免费"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第三章  判断语句)PYDATA7zX"), {W(u8R"PYDATA7zX(if 里套 if 就是嵌套)PYDATA7zX"), W(u8R"PYDATA7zX(每层条件对应一级缩进)PYDATA7zX"), W(u8R"PYDATA7zX(嵌套表示『满足外层后再判断内层』)PYDATA7zX")} },
                { 36, W(u8R"PYDATA7zX(第三章-09 判断语句综合案例)PYDATA7zX"), W(u8R"PYDATA7zX(综合案例：公司发礼品，结合年龄、是否在职/会员等多个条件，用嵌套或多分支完成较复杂的判断逻辑。
核心是把需求拆成条件，先画逻辑再写代码。)PYDATA7zX"), W(u8R"PYDATA7zX(age = int(input("请输入年龄："))
year = int(input("请输入入职年数："))
if age >= 18:
    if year >= 3:
        print("符合条件：成年且入职满3年，发礼品")
    else:
        print("成年但入职不足3年")
else:
    print("未成年，不参与"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第三章  判断语句)PYDATA7zX"), {W(u8R"PYDATA7zX(复杂需求先拆条件、理清层级)PYDATA7zX"), W(u8R"PYDATA7zX(嵌套不宜过深，注意缩进)PYDATA7zX"), W(u8R"PYDATA7zX(用测试数据逐个分支验证)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {
                { 37, W(u8R"PYDATA7zX(第四章-01 while 循环的基础应用)PYDATA7zX"), W(u8R"PYDATA7zX(while 循环：只要条件为真，就反复执行代码块。格式：
while 条件:
    循环体
循环里要有让条件最终变假的语句（如 i += 1），否则会死循环。)PYDATA7zX"), W(u8R"PYDATA7zX(i = 0
while i < 100:
    print(f"小美，我喜欢你，第{i+1}次")
    i += 1
print("程序结束"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(while 条件为真就一直执行)PYDATA7zX"), W(u8R"PYDATA7zX(循环体要缩进)PYDATA7zX"), W(u8R"PYDATA7zX(记得更新条件变量，避免死循环)PYDATA7zX")} },
                { 38, W(u8R"PYDATA7zX(第四章-02 案例 求1-100的和讲解)PYDATA7zX"), W(u8R"PYDATA7zX(用 while 累加 1 到 100：准备计数器 i 和累加器 sum，每次把 i 加进 sum，再 i+=1。)PYDATA7zX"), W(u8R"PYDATA7zX(i = 1
sum_total = 0
while i <= 100:
    sum_total += i
    i += 1
print(f"1到100的和是：{sum_total}")   # 5050)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(累加器初始为0，计数器从1开始)PYDATA7zX"), W(u8R"PYDATA7zX(每次循环：累加、计数自增)PYDATA7zX"), W(u8R"PYDATA7zX(循环结束后输出结果)PYDATA7zX")} },
                { 39, W(u8R"PYDATA7zX(第四章-03 while 循环猜数字案例)PYDATA7zX"), W(u8R"PYDATA7zX(猜数字：程序随机生成一个数字，让用户反复猜，直到猜对才结束。用 import random 的 random.randint() 生成随机数。)PYDATA7zX"), W(u8R"PYDATA7zX(import random
num = random.randint(1, 100)
while True:
    guess = int(input("猜一个1~100的数字："))
    if guess == num:
        print("猜对了！")
        break
    elif guess > num:
        print("猜大了")
    else:
        print("猜小了"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(while True 配合 break 实现无限循环)PYDATA7zX"), W(u8R"PYDATA7zX(random.randint(a,b) 生成随机整数)PYDATA7zX"), W(u8R"PYDATA7zX(猜对用 break 跳出循环)PYDATA7zX")} },
                { 40, W(u8R"PYDATA7zX(第四章-04 while 循环的嵌套应用)PYDATA7zX"), W(u8R"PYDATA7zX(while 可以嵌套：外层循环控制行，内层循环控制列，用来打印二维图形（如矩形）。)PYDATA7zX"), W(u8R"PYDATA7zX(i = 1
while i <= 5:          # 5行
    j = 1
    while j <= 5:      # 每行5个星
        print("*", end="")
        j += 1
    print()            # 换行
    i += 1)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(外层控制行、内层控制列)PYDATA7zX"), W(u8R"PYDATA7zX(print(end="") 不换行)PYDATA7zX"), W(u8R"PYDATA7zX(内层结束后用 print() 换行)PYDATA7zX")} },
                { 41, W(u8R"PYDATA7zX(第四章-05 while 循环案例 九九乘法表)PYDATA7zX"), W(u8R"PYDATA7zX(用双层 while 打印九九乘法表：第 i 行有 i 个式子，内层 j 从 1 到 i。)PYDATA7zX"), W(u8R"PYDATA7zX(i = 1
while i <= 9:
    j = 1
    while j <= i:
        print(f"{j}*{i}={j*i}", end="\t")
        j += 1
    print()
    i += 1)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(内层 j 走到 i，形成三角形)PYDATA7zX"), W(u8R"PYDATA7zX(用 \t 对齐，end 抑制换行)PYDATA7zX"), W(u8R"PYDATA7zX(每行结束 print() 换行)PYDATA7zX")} },
                { 42, W(u8R"PYDATA7zX(第四章-06 for 循环的基础语法)PYDATA7zX"), W(u8R"PYDATA7zX(for 循环用于遍历（依次取出）序列中的每个元素。格式：
for 临时变量 in 待处理序列:
    循环体
for 无法设置循环条件，只能对序列逐个处理。)PYDATA7zX"), W(u8R"PYDATA7zX(name = "itheima"
for x in name:
    print(x)

for word in "hello":
    print(word, end=" ")
print())PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(for 用于遍历序列)PYDATA7zX"), W(u8R"PYDATA7zX(语法：for 变量 in 序列:)PYDATA7zX"), W(u8R"PYDATA7zX(循环次数由序列元素个数决定)PYDATA7zX")} },
                { 43, W(u8R"PYDATA7zX(第四章-07 for 循环案例 数一数多少字母a讲解)PYDATA7zX"), W(u8R"PYDATA7zX(案例：统计一个字符串里字母 a 出现了多少次。用 for 遍历每个字符，遇到 a 就让计数器加 1。)PYDATA7zX"), W(u8R"PYDATA7zX(text = "itheima is a brand of itcast"
count = 0
for ch in text:
    if ch == "a":
        count += 1
print(f"字母a出现了{count}次"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(遍历字符串逐个字符判断)PYDATA7zX"), W(u8R"PYDATA7zX(用 if 统计满足条件的元素)PYDATA7zX"), W(u8R"PYDATA7zX(计数器初始为0)PYDATA7zX")} },
                { 44, W(u8R"PYDATA7zX(第四章-08 range 语句)PYDATA7zX"), W(u8R"PYDATA7zX(range() 生成数字序列，常配合 for 使用：
range(n)：0~n-1；range(a,b)：a~b-1；range(a,b,step)：按步长取数。)PYDATA7zX"), W(u8R"PYDATA7zX(for x in range(5):
    print(x, end=" ")        # 0 1 2 3 4
print()
for x in range(1, 10, 2):
    print(x, end=" ")        # 1 3 5 7 9
print())PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(range(n) 从0到n-1)PYDATA7zX"), W(u8R"PYDATA7zX(range(a,b) 含a不含b)PYDATA7zX"), W(u8R"PYDATA7zX(第三个参数是步长)PYDATA7zX")} },
                { 45, W(u8R"PYDATA7zX(第四章-09 for 循环临时变量作用域)PYDATA7zX"), W(u8R"PYDATA7zX(for 循环的临时变量在循环外也能访问（Python 不像 Java 那样严格限制），但规范上不建议在循环外依赖它。
如需在循环外使用计数，建议提前定义好变量。)PYDATA7zX"), W(u8R"PYDATA7zX(for i in range(3):
    print(i)
print("循环外i =", i)   # 仍可访问，但不推荐依赖

count = 0
for x in range(5):
    count += 1
print("规范做法用count：", count))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(临时变量循环外技术上可访问)PYDATA7zX"), W(u8R"PYDATA7zX(规范：循环外要用的变量提前定义)PYDATA7zX"), W(u8R"PYDATA7zX(不要依赖循环变量的最终值)PYDATA7zX")} },
                { 46, W(u8R"PYDATA7zX(第四章-10 for 循环的嵌套使用)PYDATA7zX"), W(u8R"PYDATA7zX(for 同样可以嵌套：外层 for 控制行，内层 for 控制列，打印图形。)PYDATA7zX"), W(u8R"PYDATA7zX(for i in range(1, 6):        # 5行
    for j in range(5):       # 每行5个
        print("*", end="")
    print())PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(for 嵌套比 while 更简洁)PYDATA7zX"), W(u8R"PYDATA7zX(外层管行、内层管列)PYDATA7zX"), W(u8R"PYDATA7zX(配合 range 控制次数)PYDATA7zX")} },
                { 47, W(u8R"PYDATA7zX(第四章-11 for 循环打印九九乘法表)PYDATA7zX"), W(u8R"PYDATA7zX(用双层 for 打印九九乘法表：外层 i 从 1 到 9，内层 j 从 1 到 i。)PYDATA7zX"), W(u8R"PYDATA7zX(for i in range(1, 10):
    for j in range(1, i + 1):
        print(f"{j}*{i}={j*i}", end="\t")
    print())PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(外层 range(1,10)，内层 range(1,i+1))PYDATA7zX"), W(u8R"PYDATA7zX(f-string 组织算式)PYDATA7zX"), W(u8R"PYDATA7zX(注意换行与对齐)PYDATA7zX")} },
                { 48, W(u8R"PYDATA7zX(第四章-12 continue 和 break)PYDATA7zX"), W(u8R"PYDATA7zX(continue：跳过本次循环剩余语句，直接进入下一次循环；
break：直接结束整个循环。两者都只作用于所在的那一层循环。)PYDATA7zX"), W(u8R"PYDATA7zX(for i in range(1, 6):
    if i == 2:
        continue      # 跳过2
    if i == 4:
        break         # 到4结束
    print(i)          # 1 3)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(continue 跳过本次)PYDATA7zX"), W(u8R"PYDATA7zX(break 结束整个循环)PYDATA7zX"), W(u8R"PYDATA7zX(只影响当前所在的一层循环)PYDATA7zX")} },
                { 49, W(u8R"PYDATA7zX(第四章-13 循环综合案例)PYDATA7zX"), W(u8R"PYDATA7zX(综合案例：发工资——给员工发工资，员工绩效随机生成1~10分，低于5分不发并扣一次机会，共10次机会，工资发完即停。
综合运用 while、random、continue、break。)PYDATA7zX"), W(u8R"PYDATA7zX(import random
salary = 10000
chance = 10
while chance > 0:
    score = random.randint(1, 10)
    if score < 5:
        print(f"绩效{score}分，不发工资，扣一次机会")
        chance -= 1
        continue
    salary -= 1000
    chance -= 1
    print(f"绩效{score}分，发1000元，余额{salary}")
    if salary == 0:
        print("工资发完了")
        break)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第四章  循环语句)PYDATA7zX"), {W(u8R"PYDATA7zX(continue 跳过发放，break 结束循环)PYDATA7zX"), W(u8R"PYDATA7zX(循环条件用机会数控制)PYDATA7zX"), W(u8R"PYDATA7zX(把随机、判断、循环结合在一起)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {
                { 50, W(u8R"PYDATA7zX(第五章-01 函数的初体验)PYDATA7zX"), W(u8R"PYDATA7zX(函数是组织好的、可重复使用的代码段，用来实现某个功能。先看效果：把一段重复逻辑封装成函数，之后每次只要调用它就行，避免重复代码。函数是『一次定义，多次使用』。)PYDATA7zX"), W(u8R"PYDATA7zX(# 统计字符串长度（模拟）
str1 = "itheima"
str2 = "itcast"
count = 0
for _ in str1:
    count += 1
print(count)   # 同样的逻辑如果要做多次就很繁琐，函数能解决)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {W(u8R"PYDATA7zX(函数 = 可重复使用的一段代码)PYDATA7zX"), W(u8R"PYDATA7zX(好处：减少重复、结构清晰、便于维护)PYDATA7zX"), W(u8R"PYDATA7zX(先定义，后调用)PYDATA7zX")} },
                { 51, W(u8R"PYDATA7zX(第五章-02 函数的基础定义语法)PYDATA7zX"), W(u8R"PYDATA7zX(定义格式：
def 函数名(参数):
    函数体
    return 返回值
调用：函数名()。函数必须先定义后调用，调用时才会执行函数体。)PYDATA7zX"), W(u8R"PYDATA7zX(def say_hi():
    print("哈喽呀~")
    print("我是B站 UP主 彭PER钛制作")

say_hi()      # 调用
say_hi()      # 再调用一次)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {W(u8R"PYDATA7zX(def 关键字定义函数)PYDATA7zX"), W(u8R"PYDATA7zX(函数名后要有 () 和冒号)PYDATA7zX"), W(u8R"PYDATA7zX(定义不执行，调用才执行)PYDATA7zX")} },
                { 52, W(u8R"PYDATA7zX(第五章-03 函数基础定义练习案例)PYDATA7zX"), W(u8R"PYDATA7zX(练习：自定义函数，打印自定义长度的分割线（如一行指定数量的横线），并多次调用。)PYDATA7zX"), W(u8R"PYDATA7zX(def print_line():
    print("-" * 20)

print_line()
print("我是内容")
print_line())PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {W(u8R"PYDATA7zX(把重复动作封装成函数)PYDATA7zX"), W(u8R"PYDATA7zX("-" * 20 可快速生成重复字符串)PYDATA7zX"), W(u8R"PYDATA7zX(需要时多次调用)PYDATA7zX")} },
                { 53, W(u8R"PYDATA7zX(第五章-04 函数的传入参数)PYDATA7zX"), W(u8R"PYDATA7zX(参数让函数处理的数据可以变化。定义时写形参，调用时传实参，多个参数用逗号分隔，按顺序对应。)PYDATA7zX"), W(u8R"PYDATA7zX(def add(x, y):
    result = x + y
    print(f"{x}+{y}的结果是{result}")

add(3, 5)
add(10, 20))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {W(u8R"PYDATA7zX(def 函数名(参数1, 参数2):)PYDATA7zX"), W(u8R"PYDATA7zX(调用时传入的数据会按位置赋给参数)PYDATA7zX"), W(u8R"PYDATA7zX(参数让函数更灵活、通用)PYDATA7zX")} },
                { 54, W(u8R"PYDATA7zX(第五章-05 函数的参数练习案例)PYDATA7zX"), W(u8R"PYDATA7zX(练习：定义函数接收温度，或接收姓名和问候语，根据传入参数输出个性化结果。)PYDATA7zX"), W(u8R"PYDATA7zX(def greet(name, word):
    print(f"{name}，{word}")

greet("小明", "早上好")
greet("小红", "欢迎学习Python"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {W(u8R"PYDATA7zX(参数个数要一一对应)PYDATA7zX"), W(u8R"PYDATA7zX(实参按顺序传给形参)PYDATA7zX"), W(u8R"PYDATA7zX(同一函数可处理不同数据)PYDATA7zX")} },
                { 55, W(u8R"PYDATA7zX(第五章-06 函数的返回值定义语法)PYDATA7zX"), W(u8R"PYDATA7zX(return 把函数的结果返回给调用者。函数遇到 return 立即结束，return 后面的代码不再执行。
调用方可以用变量接收返回值。)PYDATA7zX"), W(u8R"PYDATA7zX(def add(x, y):
    return x + y

result = add(3, 5)
print("结果是：", result)
print("再加10：", result + 10))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {W(u8R"PYDATA7zX(return 把结果交回调用处)PYDATA7zX"), W(u8R"PYDATA7zX(return 后函数立即结束)PYDATA7zX"), W(u8R"PYDATA7zX(用 变量 = 函数() 接收返回值)PYDATA7zX")} },
                { 56, W(u8R"PYDATA7zX(第五章-07 函数返回值之 None 类型)PYDATA7zX"), W(u8R"PYDATA7zX(如果函数没有写 return，会默认返回 None（空值，类型是 <class 'NoneType'>），表示『没有有意义的内容』。
return 后不写值也返回 None。None 在 if 中相当于 False，常用于函数返回结果是否为空的判断。)PYDATA7zX"), W(u8R"PYDATA7zX(def say_hi():
    print("hi")

r = say_hi()
print(r)            # None
print(type(r))      # <class 'NoneType'>
if r is None:
    print("函数没有返回内容"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {W(u8R"PYDATA7zX(没有 return 就返回 None)PYDATA7zX"), W(u8R"PYDATA7zX(None 表示空、没有内容)PYDATA7zX"), W(u8R"PYDATA7zX(在判断中 None 相当于 False)PYDATA7zX")} },
                { 57, W(u8R"PYDATA7zX(第五章-08 函数的说明文档)PYDATA7zX"), W(u8R"PYDATA7zX(函数说明文档（文档字符串）：在函数体第一行用三引号写功能说明，鼠标悬停或 help() 时可见。
可在多行中分别说明参数和返回值，方便团队协作。)PYDATA7zX"), W(u8R"PYDATA7zX(def add(x, y):
    """
    两数相加
    :param x: 第一个数
    :param y: 第二个数
    :return:  两数之和
    """
    return x + y

print(add(2, 3))
help(add))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {W(u8R"PYDATA7zX(函数体第一行用三引号写文档)PYDATA7zX"), W(u8R"PYDATA7zX(说明参数用 :param:，返回用 :return:)PYDATA7zX"), W(u8R"PYDATA7zX(help(函数) 可查看说明)PYDATA7zX")} },
                { 58, W(u8R"PYDATA7zX(第五章-09 函数的嵌套调用)PYDATA7zX"), W(u8R"PYDATA7zX(一个函数里可以调用另一个函数。执行流程：进入函数 A，遇到调用 B 就先执行完 B，再回到 A 继续。)PYDATA7zX"), W(u8R"PYDATA7zX(def print_line():
    print("-" * 20)

def print_info(text):
    print_line()
    print(text)
    print_line()

print_info("B站 UP主 彭PER钛制作"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {W(u8R"PYDATA7zX(函数中可以调用其他函数)PYDATA7zX"), W(u8R"PYDATA7zX(被调用函数执行完再返回)PYDATA7zX"), W(u8R"PYDATA7zX(可把小功能拼成大功能)PYDATA7zX")} },
                { 59, W(u8R"PYDATA7zX(第五章-10 变量在函数中的作用域)PYDATA7zX"), W(u8R"PYDATA7zX(作用域：变量生效的范围。函数内部定义的是局部变量，只在函数内有效；
函数外定义的是全局变量，函数内外都能用。
函数内要修改全局变量，需要先用 global 声明。)PYDATA7zX"), W(u8R"PYDATA7zX(num = 100            # 全局变量
def test():
    global num         # 声明要修改全局变量
    num = 200          # 修改全局
    inner = 5          # 局部变量
    print(inner)

test()
print(num)             # 200)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {W(u8R"PYDATA7zX(局部变量：函数内定义，只在函数内有效)PYDATA7zX"), W(u8R"PYDATA7zX(全局变量：函数外定义，作用范围更大)PYDATA7zX"), W(u8R"PYDATA7zX(函数内改全局变量要先 global 声明)PYDATA7zX")} },
                { 60, W(u8R"PYDATA7zX(第五章-11 函数综合案例)PYDATA7zX"), W(u8R"PYDATA7zX(综合案例：模拟 ATM 菜单，用多个函数分别实现『查询余额、存款、取款、主菜单』，通过全局变量保存余额。)PYDATA7zX"), W(u8R"PYDATA7zX(money = 5000000

def query():
    print(f"余额：{money}元")

def save(amount):
    global money
    money += amount
    print(f"存款{amount}成功")

def take(amount):
    global money
    money -= amount
    print(f"取款{amount}成功")

query()
save(10000)
query())PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第五章  函数)PYDATA7zX"), {W(u8R"PYDATA7zX(按功能拆分函数，结构清晰)PYDATA7zX"), W(u8R"PYDATA7zX(共享的余额用全局变量)PYDATA7zX"), W(u8R"PYDATA7zX(函数内修改全局变量要 global)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {
                { 61, W(u8R"PYDATA7zX(第六章-01 数据容器入门)PYDATA7zX"), W(u8R"PYDATA7zX(数据容器是『能装多个数据的容器』。Python 有五类：列表 list、元组 tuple、字符串 str、集合 set、字典 dict。
它们各有特点：是否有序、能否重复、能否修改。本章逐个学习。)PYDATA7zX"), W(u8R"PYDATA7zX()PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(五类容器：list、tuple、str、set、dict)PYDATA7zX"), W(u8R"PYDATA7zX(学习时关注：是否有序、可否重复、可否修改)PYDATA7zX"), W(u8R"PYDATA7zX(容器可以装多个元素)PYDATA7zX")} },
                { 62, W(u8R"PYDATA7zX(第六章-02 列表的定义语法)PYDATA7zX"), W(u8R"PYDATA7zX(列表用方括号 [] 定义，元素之间用逗号分隔，可以装不同类型的数据，也支持嵌套。)PYDATA7zX"), W(u8R"PYDATA7zX(names = ["张三", "李四", "王五"]
print(names)
mixed = [1, "hello", True, [2, 3]]
print(mixed)
empty = []
print(empty))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(列表用 [] 定义，逗号分隔)PYDATA7zX"), W(u8R"PYDATA7zX(可以装不同类型、可嵌套)PYDATA7zX"), W(u8R"PYDATA7zX(列表是有序、可重复、可修改的容器)PYDATA7zX")} },
                { 63, W(u8R"PYDATA7zX(第六章-03 列表的下标索引)PYDATA7zX"), W(u8R"PYDATA7zX(列表用下标（索引）取元素，从 0 开始：列表[0] 是第一个。
负数索引从后往前：-1 是最后一个。嵌套列表用多级索引。)PYDATA7zX"), W(u8R"PYDATA7zX(names = ["Tom", "Lily", "Rose"]
print(names[0])     # Tom
print(names[-1])    # Rose
nested = [[1, 2], [3, 4]]
print(nested[0][1])  # 2)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(索引从 0 开始)PYDATA7zX"), W(u8R"PYDATA7zX(-1 表示最后一个)PYDATA7zX"), W(u8R"PYDATA7zX(嵌套列表用多层 [索引])PYDATA7zX")} },
                { 64, W(u8R"PYDATA7zX(第六章-04 列表的常用操作方法)PYDATA7zX"), W(u8R"PYDATA7zX(列表常用方法（列表是可变对象）：
index(x) 查索引；列表[索引]=值 修改；insert(i,x) 指定位置插入；append(x) 尾部追加；
extend(列表) 批量追加；del / pop(索引) 删除；remove(x) 删第一个匹配；count(x) 统计个数；len() 求长度。)PYDATA7zX"), W(u8R"PYDATA7zX(lst = ["a", "b", "c"]
lst.append("d")        # 尾部加
lst.insert(1, "x")    # 在索引1插入
lst.extend(["e","f"]) # 批量加
lst.remove("b")       # 删元素
lst.pop(0)            # 按索引删
print(lst)
print("长度：", len(lst)))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(append 尾部加，insert 指定位置加)PYDATA7zX"), W(u8R"PYDATA7zX(extend 拼接另一列表)PYDATA7zX"), W(u8R"PYDATA7zX(del/pop 按索引删，remove 按值删)PYDATA7zX")} },
                { 65, W(u8R"PYDATA7zX(第六章-05 列表的常用操作课后练习讲解)PYDATA7zX"), W(u8R"PYDATA7zX(练习：用一个列表表示年龄，练习增删改查、统计、求长度。)PYDATA7zX"), W(u8R"PYDATA7zX(ages = [21, 25, 21, 23, 22, 26]
ages.append(30)
print("21出现次数：", ages.count(21))
print("最大年龄：", max(ages))
print("长度：", len(ages)))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(max()/min() 求最大最小)PYDATA7zX"), W(u8R"PYDATA7zX(count() 统计出现次数)PYDATA7zX"), W(u8R"PYDATA7zX(len() 求元素个数)PYDATA7zX")} },
                { 66, W(u8R"PYDATA7zX(第六章-06 列表的循环遍历)PYDATA7zX"), W(u8R"PYDATA7zX(遍历列表：用 while 配合下标，或更简单的 for 直接取元素。)PYDATA7zX"), W(u8R"PYDATA7zX(lst = ["张三", "李四", "王五"]
# for 遍历
for name in lst:
    print(name)
# while 遍历
i = 0
while i < len(lst):
    print(lst[i])
    i += 1)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(for 元素 in 列表：最简单)PYDATA7zX"), W(u8R"PYDATA7zX(while 用下标控制，更灵活)PYDATA7zX"), W(u8R"PYDATA7zX(len() 决定循环次数)PYDATA7zX")} },
                { 67, W(u8R"PYDATA7zX(第六章-07 元组的定义和操作)PYDATA7zX"), W(u8R"PYDATA7zX(元组用小括号 () 定义，特点是『不可修改』（只读），用来保护数据。
支持 index、count、len 和遍历；单个元素的元组要写 (x,) 带逗号。)PYDATA7zX"), W(u8R"PYDATA7zX(t1 = (1, 2, 3, "hello", True)
t2 = ()            # 空元组
t3 = (5,)          # 单个元素要加逗号
print(t1[0])
print(t1.count(2))
print(t1.index(3))
for x in t1:
    print(x, end=" "))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(元组用 ()，内容不可修改)PYDATA7zX"), W(u8R"PYDATA7zX(单元素元组必须写 (x,))PYDATA7zX"), W(u8R"PYDATA7zX(可查、可遍历，不能增删改)PYDATA7zX")} },
                { 68, W(u8R"PYDATA7zX(第六章-08 字符串的定义和操作)PYDATA7zX"), W(u8R"PYDATA7zX(字符串也是容器（字符序列），同样不可修改。常用：
index() 找子串位置；replace(a,b) 替换得到新串；split(分隔符) 分割成列表；strip() 去首尾空白；
count() 统计；len() 长度；支持遍历和切片。)PYDATA7zX"), W(u8R"PYDATA7zX(s = "  Hello Python  "
print(s.strip())            # 去首尾空格
print(s.replace("Python", "World"))
print(s.split(" "))        # 按空格分割
print("ll的位置：", s.index("ll")))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(字符串不可修改，replace 返回新串)PYDATA7zX"), W(u8R"PYDATA7zX(split 切成列表，join 可拼回)PYDATA7zX"), W(u8R"PYDATA7zX(strip 去首尾空格/换行)PYDATA7zX")} },
                { 69, W(u8R"PYDATA7zX(第六章-09 字符串的课后练习讲解)PYDATA7zX"), W(u8R"PYDATA7zX(练习：给定一段字符串，统计其中某个词出现次数、替换敏感词、按逗号分割成列表。)PYDATA7zX"), W(u8R"PYDATA7zX(text = "itheima itcast boxuegu"
print("it出现次数：", text.count("it"))
text2 = text.replace(" ", "|")
print(text2)
print(text2.split("|")))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(count 统计，replace 替换，split 分割)PYDATA7zX"), W(u8R"PYDATA7zX(链式操作让处理更紧凑)PYDATA7zX"), W(u8R"PYDATA7zX(注意原字符串不变，结果是新串)PYDATA7zX")} },
                { 70, W(u8R"PYDATA7zX(第六章-10 数据容器（序列）的切片)PYDATA7zX"), W(u8R"PYDATA7zX(序列支持切片：序列[起始:结束:步长]，含起始、不含结束，得到一个新序列，不影响原序列。)PYDATA7zX"), W(u8R"PYDATA7zX(lst = [0, 1, 2, 3, 4, 5, 6]
print(lst[1:4])      # [1,2,3]
print(lst[:3])       # [0,1,2]
print(lst[::2])      # 每隔一个 [0,2,4,6]
print(lst[::-1])     # 倒序 [6,5,...,0]
print("hello"[1:4])  # ell)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(切片语法：[起始:结束:步长])PYDATA7zX"), W(u8R"PYDATA7zX(含头不含尾)PYDATA7zX"), W(u8R"PYDATA7zX(步长 -1 可倒序，切片不改变原序列)PYDATA7zX")} },
                { 71, W(u8R"PYDATA7zX(第六章-11 序列的切片课后练习讲解)PYDATA7zX"), W(u8R"PYDATA7zX(练习：用切片取出字符串中指定部分，如取出 'java'、对数字倒序、隔位取数。)PYDATA7zX"), W(u8R"PYDATA7zX(s = "万过薪月，员序程马黑来，nohtyP学"
print(s[::-1])                    # 整体倒序
new = s[::-1]
print(new[new.index("黑"):new.index("黑")+9]))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(先切片倒序，再定位截取)PYDATA7zX"), W(u8R"PYDATA7zX(切片非常适合提取子串)PYDATA7zX"), W(u8R"PYDATA7zX(灵活组合起始、结束、步长)PYDATA7zX")} },
                { 72, W(u8R"PYDATA7zX(第六章-12 集合的定义和操作)PYDATA7zX"), W(u8R"PYDATA7zX(集合用大括号 {} 定义，特点是『无序、不重复、可修改』，自动去重。
不支持下标索引，支持 add 添加、remove/discard 删除、in 判断、遍历，以及交并差集运算。)PYDATA7zX"), W(u8R"PYDATA7zX(s1 = {1, 2, 3, 3, 2}
print(s1)              # 自动去重 {1,2,3}
s1.add(5)
s1.remove(1)
print(3 in s1)        # True
s2 = {3, 4, 5}
print(s1 & s2)        # 交集
print(s1 | s2)        # 并集
print(s1 - s2)        # 差集)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(集合 {} 无序、不重复、自动去重)PYDATA7zX"), W(u8R"PYDATA7zX(不能用下标，用 add/remove)PYDATA7zX"), W(u8R"PYDATA7zX(支持 & 交集、| 并集、- 差集)PYDATA7zX")} },
                { 73, W(u8R"PYDATA7zX(第六章-13 集合的课后练习)PYDATA7zX"), W(u8R"PYDATA7zX(练习：给一个有重复元素的列表，用集合去重；再统计共有元素。)PYDATA7zX"), W(u8R"PYDATA7zX(lst = ["B站 UP主 彭PER钛制作","程序员","传智","B站 UP主 彭PER钛制作","程序员","Python"]
print(len(lst), len(set(lst)))
print(set(lst))
a = {1,2,3}; b = {2,3,4}
print("共同元素：", a & b))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(set(列表) 快速去重)PYDATA7zX"), W(u8R"PYDATA7zX(用交集找共同元素)PYDATA7zX"), W(u8R"PYDATA7zX(集合适合做成员判断和去重)PYDATA7zX")} },
                { 74, W(u8R"PYDATA7zX(第六章-14 字典的定义)PYDATA7zX"), W(u8R"PYDATA7zX(字典用 {键: 值} 定义，通过『键』查找『值』，键不能重复，查找速度快。)PYDATA7zX"), W(u8R"PYDATA7zX(stu = {"name": "小王", "age": 18, "score": 90}
print(stu)
print(stu["name"])
empty = {}   # 空字典
print(stu["age"]))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(字典用 {键: 值} 定义)PYDATA7zX"), W(u8R"PYDATA7zX(通过 字典[键] 取值)PYDATA7zX"), W(u8R"PYDATA7zX(键唯一，值可以重复)PYDATA7zX")} },
                { 75, W(u8R"PYDATA7zX(第六章-15 字典的常用操作)PYDATA7zX"), W(u8R"PYDATA7zX(字典操作：新增/修改 字典[键]=值；删除 pop(键) 或 del；清空 clear；
keys() 所有键、values() 所有值、items() 键值对；len() 长度；in 判断键是否存在。)PYDATA7zX"), W(u8R"PYDATA7zX(d = {"name": "小王", "age": 18}
d["score"] = 95      # 新增
d["age"] = 19        # 修改
d.pop("score")       # 删除
print(d.keys())
for k, v in d.items():
    print(k, v)
print("name" in d))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(字典[键]=值：有则改、无则增)PYDATA7zX"), W(u8R"PYDATA7zX(pop 删键，items 取键值对)PYDATA7zX"), W(u8R"PYDATA7zX(for k,v in d.items() 遍历)PYDATA7zX")} },
                { 76, W(u8R"PYDATA7zX(第六章-16 字典课后练习讲解)PYDATA7zX"), W(u8R"PYDATA7zX(练习：用字典保存员工信息（姓名、部门、薪资），完成查询、新增、遍历。)PYDATA7zX"), W(u8R"PYDATA7zX(emp = {"王力宏": {"部门":"科技部","工资":3000},
       "周杰伦": {"部门":"市场部","工资":5000}}
for name, info in emp.items():
    print(f"{name} - {info['部门']} - {info['工资']}")
print(emp["周杰伦"]["工资"]))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(字典可嵌套字典)PYDATA7zX"), W(u8R"PYDATA7zX(用多级键取值)PYDATA7zX"), W(u8R"PYDATA7zX(items() 遍历并拆包键值)PYDATA7zX")} },
                { 77, W(u8R"PYDATA7zX(第六章-17 5类数据容器的总结对比)PYDATA7zX"), W(u8R"PYDATA7zX(五类容器对比：
列表[]：有序、可重复、可改、有索引；
元组()：有序、可重复、不可改；
字符串：有序、可重复、不可改，存字符；
集合{}：无序、不重复、可改、无索引；
字典{键:值}：键无序不重复、值可重复、可改。)PYDATA7zX"), W(u8R"PYDATA7zX(print('列表: 有序、可重复、可改')
print('元组: 有序、可重复、不可改')
print('字符串: 有序、字符序列、不可改')
print('集合: 无序、去重、可改')
print('字典: 键值对、按键查找'))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(是否有序、能否重复、能否修改是对比关键)PYDATA7zX"), W(u8R"PYDATA7zX(要改的数据用列表，要保护用元组)PYDATA7zX"), W(u8R"PYDATA7zX(去重用集合，映射关系用字典)PYDATA7zX")} },
                { 78, W(u8R"PYDATA7zX(第六章-18 数据容器的通用操作)PYDATA7zX"), W(u8R"PYDATA7zX(通用操作：len()、max()、min()、sum()；in / not in 判断成员；
容器之间可相互转换：list()、tuple()、str()、set()；sorted(容器) 排序（结果为列表）。)PYDATA7zX"), W(u8R"PYDATA7zX(lst = [3, 1, 4, 1, 5]
print(len(lst), max(lst), min(lst), sum(lst))
print(sorted(lst))
print(sorted(lst, reverse=True))
print(2 in lst)
print(tuple(lst)))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(len/max/min/sum 通用)PYDATA7zX"), W(u8R"PYDATA7zX(list/tuple/set 互转)PYDATA7zX"), W(u8R"PYDATA7zX(sorted 排序，reverse=True 降序)PYDATA7zX")} },
                { 79, W(u8R"PYDATA7zX(第六章-19 拓展 字符串大小比较的方式)PYDATA7zX"), W(u8R"PYDATA7zX(字符串比较按字符逐个比较 ASCII/Unicode 码值，从第一个字符开始，能分出大小就停止。
数字<大写字母<小写字母。常用 ord() 查看字符码值。)PYDATA7zX"), W(u8R"PYDATA7zX(print("abc" < "abd")    # True，第三位 c<d
print("A" < "a")        # True
print(ord("A"), ord("a"))
print(chr(97)))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第六章  数据容器)PYDATA7zX"), {W(u8R"PYDATA7zX(字符串逐字符比较码值)PYDATA7zX"), W(u8R"PYDATA7zX(ord() 看码值，chr() 码值转字符)PYDATA7zX"), W(u8R"PYDATA7zX(能比出大小就停止后续比较)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第七章  函数进阶)PYDATA7zX"), {
                { 80, W(u8R"PYDATA7zX(第七章-01 函数的多返回值)PYDATA7zX"), W(u8R"PYDATA7zX(Python 函数可以同时返回多个值，用逗号分隔，return x, y（本质是元组）。
调用时用相同数量的变量接收：a, b = func()。)PYDATA7zX"), W(u8R"PYDATA7zX(def calc(x, y):
    return x + y, x - y, x * y

add, sub, mul = calc(3, 2)
print(add, sub, mul)    # 5 1 6)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第七章  函数进阶)PYDATA7zX"), {W(u8R"PYDATA7zX(return 值1, 值2 支持多返回值)PYDATA7zX"), W(u8R"PYDATA7zX(本质是返回元组)PYDATA7zX"), W(u8R"PYDATA7zX(接收时用对应数量的变量)PYDATA7zX")} },
                { 81, W(u8R"PYDATA7zX(第七章-02 函数的多种参数使用形式)PYDATA7zX"), W(u8R"PYDATA7zX(参数形式：
① 位置参数（按顺序传）；
② 关键字参数（调用时写 形参=值，可乱序）；
③ 缺省参数（默认值，必须放最后）；
④ 不定长参数：*args 接收多余位置参数（元组）、**kwargs 接收多余关键字参数（字典）。)PYDATA7zX"), W(u8R"PYDATA7zX(def info(name, age=18, *args, **kwargs):
    print(name, age)
    print("args:", args)
    print("kwargs:", kwargs)

info("小王", 20, "男", city="北京", hobby="编程"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第七章  函数进阶)PYDATA7zX"), {W(u8R"PYDATA7zX(位置参数按顺序)PYDATA7zX"), W(u8R"PYDATA7zX(关键字参数 形参=值，可乱序)PYDATA7zX"), W(u8R"PYDATA7zX(默认参数放最后；*args、**kwargs 收多余参数)PYDATA7zX")} },
                { 82, W(u8R"PYDATA7zX(第七章-03 函数作为参数传递)PYDATA7zX"), W(u8R"PYDATA7zX(函数本身也可以作为参数传给另一个函数，这是『高阶函数』。传入的是函数（动作），让函数更灵活。)PYDATA7zX"), W(u8R"PYDATA7zX(def add(a, b):
    return a + b

def method(func, x, y):
    return func(x, y)

print(method(add, 3, 5))   # 8)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第七章  函数进阶)PYDATA7zX"), {W(u8R"PYDATA7zX(函数可以作为参数传入)PYDATA7zX"), W(u8R"PYDATA7zX(传入的是计算逻辑（动作）)PYDATA7zX"), W(u8R"PYDATA7zX(这是高阶函数的基础)PYDATA7zX")} },
                { 83, W(u8R"PYDATA7zX(第七章-04 lambda 匿名函数)PYDATA7zX"), W(u8R"PYDATA7zX(lambda 是一次性匿名函数，格式：lambda 参数: 表达式（只能写一行，自动返回结果）。
适合临时、简单的函数，常配合高阶函数使用。)PYDATA7zX"), W(u8R"PYDATA7zX(def add(x, y): return x + y
add2 = lambda x, y: x + y
print(add2(3, 5))

nums = [1, 2, 3]
print(list(map(lambda x: x * 2, nums))))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第七章  函数进阶)PYDATA7zX"), {W(u8R"PYDATA7zX(lambda 形参: 表达式)PYDATA7zX"), W(u8R"PYDATA7zX(只能一行，自动返回)PYDATA7zX"), W(u8R"PYDATA7zX(适合简单、临时的逻辑)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第八章  文件操作)PYDATA7zX"), {
                { 84, W(u8R"PYDATA7zX(第八章-01 文件编码概念)PYDATA7zX"), W(u8R"PYDATA7zX(计算机用编码表把文字翻译成字节存储，常见有 UTF-8、GBK 等。Python3 默认 UTF-8。
读写文件时 encoding 要一致，否则会乱码。)PYDATA7zX"), W(u8R"PYDATA7zX()PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第八章  文件操作)PYDATA7zX"), {W(u8R"PYDATA7zX(编码决定文字如何存成字节)PYDATA7zX"), W(u8R"PYDATA7zX(Python3 默认 UTF-8)PYDATA7zX"), W(u8R"PYDATA7zX(读写用同一编码，避免乱码)PYDATA7zX")} },
                { 85, W(u8R"PYDATA7zX(第八章-02 文件的读取操作)PYDATA7zX"), W(u8R"PYDATA7zX(三步：打开 open → 读 → 关闭 close。
打开模式：r 只读、w 覆盖写、a 追加。读取方法：read() 全部、readlines() 按行成列表、readline() 读一行。
推荐 with open(...) as f，会自动关闭文件。)PYDATA7zX"), W(u8R"PYDATA7zX(f = open("test.txt", "r", encoding="UTF-8")
print(f.read(10))       # 读10个字符
print(f.readline())     # 读一行
for line in f:          # 遍历每一行
    print(line)
f.close()

# 推荐写法（自动关闭）
with open("test.txt", "r", encoding="UTF-8") as f:
    print(f.readlines()))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第八章  文件操作)PYDATA7zX"), {W(u8R"PYDATA7zX(open(路径, 模式, encoding) 打开)PYDATA7zX"), W(u8R"PYDATA7zX(read/readline/readlines 三种读法)PYDATA7zX"), W(u8R"PYDATA7zX(用完 close；with open 自动关闭)PYDATA7zX")} },
                { 86, W(u8R"PYDATA7zX(第八章-03 文件读取的课后练习讲解)PYDATA7zX"), W(u8R"PYDATA7zX(练习：统计文本文件中某单词出现次数。用 read() 读出全部内容，再 count 或 split 后统计。)PYDATA7zX"), W(u8R"PYDATA7zX(with open("word.txt", "r", encoding="UTF-8") as f:
    content = f.read()
print("itheima出现次数：", content.count("itheima"))
# 按行统计
with open("word.txt", "r", encoding="UTF-8") as f:
    total = sum(line.count("itheima") for line in f)
print("按行统计：", total))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第八章  文件操作)PYDATA7zX"), {W(u8R"PYDATA7zX(先 read 全部，再统计)PYDATA7zX"), W(u8R"PYDATA7zX(生成器表达式 sum(... for line in f) 很简洁)PYDATA7zX"), W(u8R"PYDATA7zX(记得指定 encoding)PYDATA7zX")} },
                { 87, W(u8R"PYDATA7zX(第八章-04 文件的写出操作)PYDATA7zX"), W(u8R"PYDATA7zX(写文件用模式 w：文件不存在会创建，已存在会覆盖原内容。write() 写入字符串，flush() 刷新，close() 关闭。)PYDATA7zX"), W(u8R"PYDATA7zX(f = open("test.txt", "w", encoding="UTF-8")
f.write("hello world\n")
f.write("B站 UP主 彭PER钛制作")
f.flush()     # 刷新内容到硬盘
f.close()     # 关闭（自带flush）

with open("test.txt", "w", encoding="UTF-8") as f:
    f.write("with方式写入"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第八章  文件操作)PYDATA7zX"), {W(u8R"PYDATA7zX("w" 模式：无则创建，有则覆盖)PYDATA7zX"), W(u8R"PYDATA7zX(write 写字符串，\n 换行)PYDATA7zX"), W(u8R"PYDATA7zX(close 前内容会 flush；with 更安全)PYDATA7zX")} },
                { 88, W(u8R"PYDATA7zX(第八章-05 文件的追加写入操作)PYDATA7zX"), W(u8R"PYDATA7zX(追加用模式 a：在文件末尾追加内容，不会覆盖原有内容；文件不存在则创建。)PYDATA7zX"), W(u8R"PYDATA7zX(f = open("test.txt", "a", encoding="UTF-8")
f.write("\n这是追加的一行")
f.close()

with open("test.txt", "a", encoding="UTF-8") as f:
    f.write("\n再追加一行"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第八章  文件操作)PYDATA7zX"), {W(u8R"PYDATA7zX("a" 模式只在末尾追加)PYDATA7zX"), W(u8R"PYDATA7zX(不会覆盖原内容)PYDATA7zX"), W(u8R"PYDATA7zX(需要换行时自己写 \n)PYDATA7zX")} },
                { 89, W(u8R"PYDATA7zX(第八章-06 文件操作的综合案例)PYDATA7zX"), W(u8R"PYDATA7zX(综合案例：文件备份——读取一个文件，把内容写入到 .bak 备份文件。)PYDATA7zX"), W(u8R"PYDATA7zX(with open("test.txt", "r", encoding="UTF-8") as f:
    content = f.read()
with open("test.txt.bak", "w", encoding="UTF-8") as f:
    f.write(content)
print("备份完成"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第八章  文件操作)PYDATA7zX"), {W(u8R"PYDATA7zX(先读源文件，再写到备份文件)PYDATA7zX"), W(u8R"PYDATA7zX(with 自动管理关闭)PYDATA7zX"), W(u8R"PYDATA7zX(读写都指定 UTF-8)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第九章  异常、模块与包)PYDATA7zX"), {
                { 90, W(u8R"PYDATA7zX(第九章-01 了解异常)PYDATA7zX"), W(u8R"PYDATA7zX(异常（报错）是程序运行时出现的错误，如除零、文件不存在、类型错误等。不处理会导致程序中断。
学习捕获异常可以让程序在出错时给出提示而不是崩溃。)PYDATA7zX"), W(u8R"PYDATA7zX(# 下面代码会报错并中断：
# print(10 / 0)   # ZeroDivisionError
# open("不存在.txt") # FileNotFoundError)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第九章  异常、模块与包)PYDATA7zX"), {W(u8R"PYDATA7zX(异常 = 运行时错误)PYDATA7zX"), W(u8R"PYDATA7zX(不处理程序会崩溃退出)PYDATA7zX"), W(u8R"PYDATA7zX(报错最后一行是异常类型和原因)PYDATA7zX")} },
                { 91, W(u8R"PYDATA7zX(第九章-02 异常的捕获)PYDATA7zX"), W(u8R"PYDATA7zX(捕获异常的语法：
try:
    可能出错的代码
except 异常类型 as e:
    出错时执行
else:
    没出错时执行
finally:
    无论是否异常都执行
except 后可写具体类型；不写类型则捕获所有异常。)PYDATA7zX"), W(u8R"PYDATA7zX(try:
    f = open("test.txt", "r", encoding="UTF-8")
    print(f.read())
    f.close()
except FileNotFoundError as e:
    print("文件不存在：", e)
except Exception as e:
    print("出现其他异常：", e)
else:
    print("没有异常，顺利执行")
finally:
    print("无论是否异常都会执行"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第九章  异常、模块与包)PYDATA7zX"), {W(u8R"PYDATA7zX(try 放可能出错的代码)PYDATA7zX"), W(u8R"PYDATA7zX(except 捕获并处理，as e 拿到原因)PYDATA7zX"), W(u8R"PYDATA7zX(else 没异常才执行，finally 一定执行)PYDATA7zX")} },
                { 92, W(u8R"PYDATA7zX(第九章-03 异常的传递性)PYDATA7zX"), W(u8R"PYDATA7zX(异常会从出错位置向外层传递：函数内未捕获，就传给调用它的地方；一直没人处理才最终中断程序。
因此可以在合适的外层统一捕获。)PYDATA7zX"), W(u8R"PYDATA7zX(def func():
    print(1 / 0)       # 这里出错

try:
    func()              # 异常传递到这里被捕获
except Exception as e:
    print("捕获到异常：", e))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第九章  异常、模块与包)PYDATA7zX"), {W(u8R"PYDATA7zX(函数内没捕获会向上传给调用者)PYDATA7zX"), W(u8R"PYDATA7zX(层层传递，直到被捕获或崩溃)PYDATA7zX"), W(u8R"PYDATA7zX(可在外层统一处理)PYDATA7zX")} },
                { 93, W(u8R"PYDATA7zX(第九章-04 模块的概念和导入)PYDATA7zX"), W(u8R"PYDATA7zX(模块（module）就是一个 .py 文件，里面可以有函数、变量、类，方便复用。
导入方式：import 模块；import 模块 as 别名；from 模块 import 函数名；from 模块 import *。)PYDATA7zX"), W(u8R"PYDATA7zX(# 假设有模块 time.py
import time
print(time.time())

from time import sleep
sleep(1)

import datetime as dt
print(dt.datetime.now()))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第九章  异常、模块与包)PYDATA7zX"), {W(u8R"PYDATA7zX(模块 = 一个 .py 文件)PYDATA7zX"), W(u8R"PYDATA7zX(import 模块；from 模块 import 内容)PYDATA7zX"), W(u8R"PYDATA7zX(as 可起别名；导入后就能用其中功能)PYDATA7zX")} },
                { 94, W(u8R"PYDATA7zX(第九章-05 自定义模块并导入)PYDATA7zX"), W(u8R"PYDATA7zX(自己新建一个 .py 文件写函数，就是自定义模块。在另一个文件中 import 即可调用。
用 if __name__ == '__main__': 包裹测试代码，使它只在直接运行时执行、被导入时不执行。)PYDATA7zX"), W(u8R"PYDATA7zX(# my_module.py
def add(a, b):
    return a + b

if __name__ == "__main__":
    print("模块自测：", add(2, 3))

# main.py
import my_module
print(my_module.add(10, 20)))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第九章  异常、模块与包)PYDATA7zX"), {W(u8R"PYDATA7zX(自己写的 .py 就是模块)PYDATA7zX"), W(u8R"PYDATA7zX(if __name__=='__main__' 区分导入与直接运行)PYDATA7zX"), W(u8R"PYDATA7zX(import 后用 模块.功能 调用)PYDATA7zX")} },
                { 95, W(u8R"PYDATA7zX(第九章-06 自定义 Python 包)PYDATA7zX"), W(u8R"PYDATA7zX(包（package）是包含多个模块的文件夹，文件夹里有一个 __init__.py 文件（可为空）标识它是包。
导入：import 包.模块 或 from 包.模块 import 函数。)PYDATA7zX"), W(u8R"PYDATA7zX(my_package/
    __init__.py
    module1.py
    module2.py

# 使用
import my_package.module1 as m
from my_package.module2 import func)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第九章  异常、模块与包)PYDATA7zX"), {W(u8R"PYDATA7zX(包 = 装多个模块的文件夹)PYDATA7zX"), W(u8R"PYDATA7zX(需要 __init__.py 文件标识)PYDATA7zX"), W(u8R"PYDATA7zX(用 包.模块 的方式导入)PYDATA7zX")} },
                { 96, W(u8R"PYDATA7zX(第九章-07 安装第三方包)PYDATA7zX"), W(u8R"PYDATA7zX(第三方包是别人写好的工具，用 pip 安装即可。命令：pip install 包名。
国内可用 -i 指定清华镜像加速；在 PyCharm 中也可在设置里安装。)PYDATA7zX"), W(u8R"PYDATA7zX(# 命令行执行：
pip install pyecharts
# 指定镜像加速：
pip install pyecharts -i https://pypi.tuna.tsinghua.edu.cn/simple
# 查看已安装：pip list)PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第九章  异常、模块与包)PYDATA7zX"), {W(u8R"PYDATA7zX(pip install 包名 安装第三方包)PYDATA7zX"), W(u8R"PYDATA7zX(镜像源能显著加快下载)PYDATA7zX"), W(u8R"PYDATA7zX(pip list 查看，pip uninstall 卸载)PYDATA7zX")} },
                { 97, W(u8R"PYDATA7zX(第九章-08 异常-模块-包 综合案例讲解)PYDATA7zX"), W(u8R"PYDATA7zX(综合案例：自定义一个工具模块（含异常处理），在主程序中导入使用，体会模块拆分与异常处理的配合。)PYDATA7zX"), W(u8R"PYDATA7zX(# file_util.py
def read_file(path):
    try:
        with open(path, "r", encoding="UTF-8") as f:
            return f.read()
    except FileNotFoundError:
        return "文件不存在"

# main.py
import file_util
print(file_util.read_file("a.txt")))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第九章  异常、模块与包)PYDATA7zX"), {W(u8R"PYDATA7zX(把功能封装成模块，主程序导入调用)PYDATA7zX"), W(u8R"PYDATA7zX(模块内部做好异常处理)PYDATA7zX"), W(u8R"PYDATA7zX(项目结构清晰、便于复用)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第十章  数据可视化入门（pyecharts）)PYDATA7zX"), {
                { 98, W(u8R"PYDATA7zX(第十章-01 案例介绍)PYDATA7zX"), W(u8R"PYDATA7zX(可视化案例：用 pyecharts 绘制折线图、地图、柱状图，把数据变成直观图表。
整体路线：准备数据 → 选择图表 → 配置 → 生成 HTML 页面。)PYDATA7zX"), W(u8R"PYDATA7zX()PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十章  数据可视化入门（pyecharts）)PYDATA7zX"), {W(u8R"PYDATA7zX(pyecharts 用 Python 生成网页图表)PYDATA7zX"), W(u8R"PYDATA7zX(产物是可在浏览器打开的 HTML)PYDATA7zX"), W(u8R"PYDATA7zX(本案例是B站 UP主 彭PER钛制作大数据方向的衔接)PYDATA7zX")} },
                { 99, W(u8R"PYDATA7zX(第十章-02 JSON 数据格式的转换)PYDATA7zX"), W(u8R"PYDATA7zX(JSON 是前后端/系统间通用的数据格式，本质是特定格式的字符串。
Python 用 json 模块：json.dumps(数据) 把 Python 转 JSON 字符串；json.loads(字符串) 转回 Python。)PYDATA7zX"), W(u8R"PYDATA7zX(import json
data = [{"name": "张三", "age": 18}, {"name": "李四", "age": 20}]
json_str = json.dumps(data, ensure_ascii=False)
print(json_str, type(json_str))
back = json.loads(json_str)
print(back, type(back)))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十章  数据可视化入门（pyecharts）)PYDATA7zX"), {W(u8R"PYDATA7zX(json.dumps：Python → JSON 字符串)PYDATA7zX"), W(u8R"PYDATA7zX(json.loads：JSON 字符串 → Python)PYDATA7zX"), W(u8R"PYDATA7zX(ensure_ascii=False 保留中文)PYDATA7zX")} },
                { 100, W(u8R"PYDATA7zX(第十章-03 pyecharts 模块简介)PYDATA7zX"), W(u8R"PYDATA7zX(pyecharts 是百度开源图表库 ECharts 的 Python 封装，能生成折线图、柱状图、地图、饼图等。
安装：pip install pyecharts。核心是创建图表对象 → add 配置 → render 生成页面。)PYDATA7zX"), W(u8R"PYDATA7zX(# pip install pyecharts
# 基本结构
# from pyecharts.charts import Line
# line = Line()
# line.add_xaxis([...]).add_yaxis(...)
# line.render())PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十章  数据可视化入门（pyecharts）)PYDATA7zX"), {W(u8R"PYDATA7zX(pyecharts 是 ECharts 的 Python 封装)PYDATA7zX"), W(u8R"PYDATA7zX(能生成多种交互图表)PYDATA7zX"), W(u8R"PYDATA7zX(render() 生成 HTML 文件)PYDATA7zX")} },
                { 101, W(u8R"PYDATA7zX(第十章-04 pyecharts 的入门使用)PYDATA7zX"), W(u8R"PYDATA7zX(入门：创建 Line 折线图对象，add_xaxis 设置横轴，add_yaxis 设置数据，render 生成 HTML。)PYDATA7zX"), W(u8R"PYDATA7zX(from pyecharts.charts import Line
line = Line()
line.add_xaxis(["中国", "美国", "英国"])
line.add_yaxis("GDP", [30, 20, 10])
line.render("first.html"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十章  数据可视化入门（pyecharts）)PYDATA7zX"), {W(u8R"PYDATA7zX(Line() 建折线图)PYDATA7zX"), W(u8R"PYDATA7zX(add_xaxis / add_yaxis 配置数据)PYDATA7zX"), W(u8R"PYDATA7zX(render 生成 HTML，浏览器打开查看)PYDATA7zX")} },
                { 102, W(u8R"PYDATA7zX(第十章-05 数据准备)PYDATA7zX"), W(u8R"PYDATA7zX(案例数据通常来自文件或接口。这里把数据按日期整理成列表，作为图表的 x 轴和 y 轴。
强调数据与图表分离，便于替换成真实数据。)PYDATA7zX"), W(u8R"PYDATA7zX(dates = ["2020-01-01", "2020-01-02", "2020-01-03"]
y_data = [10, 20, 15]
print(list(zip(dates, y_data))))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十章  数据可视化入门（pyecharts）)PYDATA7zX"), {W(u8R"PYDATA7zX(把数据整理成 x 轴、y 轴列表)PYDATA7zX"), W(u8R"PYDATA7zX(数据可来自 JSON、文件、数据库)PYDATA7zX"), W(u8R"PYDATA7zX(先准备数据再画图)PYDATA7zX")} },
                { 103, W(u8R"PYDATA7zX(第十章-06 生成折线图)PYDATA7zX"), W(u8R"PYDATA7zX(把准备好的日期和数据填入折线图，生成疫情趋势折线图，可设置标题等全局配置项。)PYDATA7zX"), W(u8R"PYDATA7zX(from pyecharts.charts import Line
from pyecharts.options import TitleOpts
line = Line()
line.set_global_opts(title_opts=TitleOpts(title="疫情趋势"))
line.add_xaxis(["1-1","1-2","1-3"])
line.add_yaxis("确诊", [100, 200, 150])
line.render("line.html"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十章  数据可视化入门（pyecharts）)PYDATA7zX"), {W(u8R"PYDATA7zX(set_global_opts 配置标题等)PYDATA7zX"), W(u8R"PYDATA7zX(x/y 轴数据分别添加)PYDATA7zX"), W(u8R"PYDATA7zX(render 后用浏览器看效果)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第十一章  数据可视化案例：地图)PYDATA7zX"), {
                { 104, W(u8R"PYDATA7zX(第十一章-01 数据可视化案例 地图 基础地图使用)PYDATA7zX"), W(u8R"PYDATA7zX(用 pyecharts.charts 的 Map 绘制地图，add 时指定地图名称，数据格式为 [(地区名, 数值), …]。)PYDATA7zX"), W(u8R"PYDATA7zX(from pyecharts.charts import Map
m = Map()
m.add("测试地图", [("北京市", 99), ("河南省", 50)], "china")
m.render("map.html"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十一章  数据可视化案例：地图)PYDATA7zX"), {W(u8R"PYDATA7zX(Map() 建地图)PYDATA7zX"), W(u8R"PYDATA7zX(数据为 (地区, 数值) 元组列表)PYDATA7zX"), W(u8R"PYDATA7zX(地图类型传 "china")PYDATA7zX")} },
                { 105, W(u8R"PYDATA7zX(第十一章-02 全国疫情地图构建)PYDATA7zX"), W(u8R"PYDATA7zX(用全国各省确诊数据构建疫情分布地图，结合 VisualMap 用颜色深浅表示数值大小。)PYDATA7zX"), W(u8R"PYDATA7zX(from pyecharts.charts import Map
from pyecharts.options import VisualMapOpts
m = Map()
data = [("北京", 99), ("上海", 199), ("河南", 350), ("广东", 499)]
m.add("确诊人数", data, "china")
m.set_global_opts(visualmap_opts=VisualMapOpts(is_piecewise=True))
m.render("china_map.html"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十一章  数据可视化案例：地图)PYDATA7zX"), {W(u8R"PYDATA7zX(VisualMap 让颜色表示数值)PYDATA7zX"), W(u8R"PYDATA7zX(is_piecewise 分段显示)PYDATA7zX"), W(u8R"PYDATA7zX(地区名要和地图内置名称一致)PYDATA7zX")} },
                { 106, W(u8R"PYDATA7zX(第十一章-03 河南省疫情地图绘制)PYDATA7zX"), W(u8R"PYDATA7zX(把地图切换为省级地图（如河南），数据换成省内各市，绘制省级疫情地图。)PYDATA7zX"), W(u8R"PYDATA7zX(from pyecharts.charts import Map
m = Map()
data = [("郑州市", 99), ("洛阳市", 30), ("南阳市", 60)]
m.add("河南疫情", data, "河南")
m.render("henan_map.html"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十一章  数据可视化案例：地图)PYDATA7zX"), {W(u8R"PYDATA7zX(地图名传省份名即可画省级地图)PYDATA7zX"), W(u8R"PYDATA7zX(数据换成该省的市)PYDATA7zX"), W(u8R"PYDATA7zX(方法与全国地图相同)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第十二章  数据可视化案例：柱状图)PYDATA7zX"), {
                { 107, W(u8R"PYDATA7zX(第十二章-01 基础柱状图构建)PYDATA7zX"), W(u8R"PYDATA7zX(用 Bar 构建柱状图：add_xaxis 设置类别，add_yaxis 设置一组数值，可反转坐标轴画条形图。)PYDATA7zX"), W(u8R"PYDATA7zX(from pyecharts.charts import Bar
bar = Bar()
bar.add_xaxis(["中国", "美国", "英国"])
bar.add_yaxis("GDP", [30, 40, 10])
bar.render("bar.html"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十二章  数据可视化案例：柱状图)PYDATA7zX"), {W(u8R"PYDATA7zX(Bar() 建柱状图)PYDATA7zX"), W(u8R"PYDATA7zX(x 轴类别、y 轴数值)PYDATA7zX"), W(u8R"PYDATA7zX(reversal_axis 可反转成条形图)PYDATA7zX")} },
                { 108, W(u8R"PYDATA7zX(第十二章-02 基础时间线柱状图绘制)PYDATA7zX"), W(u8R"PYDATA7zX(用 Timeline 时间线把多张柱状图组合起来，按时间切换，形成动态变化效果。)PYDATA7zX"), W(u8R"PYDATA7zX(from pyecharts.charts import Bar, Timeline
from pyecharts.options import LabelOpts
tl = Timeline()
for year in ["2020", "2021", "2022"]:
    bar = Bar()
    bar.add_xaxis(["A", "B", "C"])
    bar.add_yaxis("数值", [10, 20, 30],
                   label_opts=LabelOpts(position="right"))
    bar.reversal_axis()
    tl.add(bar, year)
tl.render("timeline.html"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十二章  数据可视化案例：柱状图)PYDATA7zX"), {W(u8R"PYDATA7zX(Timeline 组合多个图表)PYDATA7zX"), W(u8R"PYDATA7zX(每个时间点一张 Bar)PYDATA7zX"), W(u8R"PYDATA7zX(tl.add(图表, 时间标签))PYDATA7zX")} },
                { 109, W(u8R"PYDATA7zX(第十二章-03 动态 GDP 柱状图绘制)PYDATA7zX"), W(u8R"PYDATA7zX(综合案例：读取各国多年 GDP 数据，用时间线生成『动态柱状图排行榜』（类似 Bar Chart Race）。)PYDATA7zX"), W(u8R"PYDATA7zX(# 思路：按年份循环，每年生成一张排序的 Bar
# 加入 Timeline，设置自动播放
# tl.add_schema(play_interval=1000, is_auto_play=True)
# tl.render("gdp.html"))PYDATA7zX"), W(u8R"PYDATA7zX(第一阶段  Python 基础入门)PYDATA7zX"), W(u8R"PYDATA7zX(第十二章  数据可视化案例：柱状图)PYDATA7zX"), {W(u8R"PYDATA7zX(按年份生成多图并排序)PYDATA7zX"), W(u8R"PYDATA7zX(add_schema 设置自动播放)PYDATA7zX"), W(u8R"PYDATA7zX(形成动态排行榜效果)PYDATA7zX")} },
            } },
        } },
        { W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(面向对象编程（类与对象、封装、继承、多态）与 MySQL 数据库基础及 Python 操作数据库。)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {
                { 110, W(u8R"PYDATA7zX(第二阶段-第一章-01 初识对象)PYDATA7zX"), W(u8R"PYDATA7zX(面向对象编程（OOP）是一种程序设计思想，把现实事物抽象成『对象』，对象包含属性（特征）和行为（方法）。
先用字典模拟记录一个学生的属性，体会用『对象』组织数据的需求。)PYDATA7zX"), W(u8R"PYDATA7zX(# 用字典记录一个学生（对象的雏形）
stu = {"姓名": "周杰轮", "年龄": 31, "性别": "男"}
print(stu)
for k, v in stu.items():
    print(f"{k}：{v}"))PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(对象 = 属性 + 行为)PYDATA7zX"), W(u8R"PYDATA7zX(字典可初步记录多个属性)PYDATA7zX"), W(u8R"PYDATA7zX(类是模板，对象是按模板造出来的具体个体)PYDATA7zX")} },
                { 111, W(u8R"PYDATA7zX(第二阶段-第一章-02 类的成员方法)PYDATA7zX"), W(u8R"PYDATA7zX(类中定义的函数叫方法，方法的第一个参数固定是 self（代表对象自己），调用时不用手动传。)PYDATA7zX"), W(u8R"PYDATA7zX(class Student:
    def say_hi(self):
        print(f"你好，我是{self.name}")

    def say_hi2(self, msg):
        print(f"{self.name}想说：{msg}"))PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(类里的函数叫方法)PYDATA7zX"), W(u8R"PYDATA7zX(第一个参数必须是 self)PYDATA7zX"), W(u8R"PYDATA7zX(self 代表当前对象本身)PYDATA7zX")} },
                { 112, W(u8R"PYDATA7zX(第二阶段-第一章-03 类和对象)PYDATA7zX"), W(u8R"PYDATA7zX(用 class 定义类（模板），用 类名() 创建对象（实例）。属性可以直接给对象赋值，再调用对象的方法。)PYDATA7zX"), W(u8R"PYDATA7zX(class Student:
    def say_hi(self, msg):
        print(f"大家好，我是{self.name}，{msg}")

stu = Student()            # 创建对象
stu.name = "周杰轮"        # 给对象添加属性
stu.say_hi("很高兴见到大家"))PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(class 定义类（模板）)PYDATA7zX"), W(u8R"PYDATA7zX(类名() 创建对象（实例）)PYDATA7zX"), W(u8R"PYDATA7zX(对象.属性、对象.方法() 使用)PYDATA7zX")} },
                { 113, W(u8R"PYDATA7zX(第二阶段-第一章-04 构造方法)PYDATA7zX"), W(u8R"PYDATA7zX(__init__ 是构造方法，创建对象时自动执行，用来初始化属性。
格式：def __init__(self, 参数...): self.属性 = 参数。)PYDATA7zX"), W(u8R"PYDATA7zX(class Student:
    def __init__(self, name, age, gender):
        self.name = name
        self.age = age
        self.gender = gender
    def say_hi(self):
        print(f"我是{self.name}，{self.age}岁")

stu = Student("周杰轮", 31, "男")
stu.say_hi())PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(__init__ 创建对象时自动调用)PYDATA7zX"), W(u8R"PYDATA7zX(用于统一初始化属性)PYDATA7zX"), W(u8R"PYDATA7zX(创建对象时按 __init__ 传参)PYDATA7zX")} },
                { 114, W(u8R"PYDATA7zX(第二阶段-第一章-05 魔术方法)PYDATA7zX"), W(u8R"PYDATA7zX(魔术方法是双下划线包裹的内置方法，会在特定时机自动触发。常用：
__init__ 构造、__str__ 打印对象时、__lt__ 等比较、__add__ 相加、__eq__ 判等。)PYDATA7zX"), W(u8R"PYDATA7zX(class Student:
    def __init__(self, name, age):
        self.name, name
        self.age = age
    def __str__(self):
        return f"Student对象，姓名{self.name}，年龄{self.age}"
    def __lt__(self, other):
        return self.age < other.age

print(Student("小王", 20) < Student("小李", 25)))PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(__str__ 控制 print 对象的输出)PYDATA7zX"), W(u8R"PYDATA7zX(__lt__ 支持 < 比较，__eq__ 支持 ==)PYDATA7zX"), W(u8R"PYDATA7zX(__add__ 支持 +，__init__ 负责初始化)PYDATA7zX")} },
                { 115, W(u8R"PYDATA7zX(第二阶段-第一章-06 封装)PYDATA7zX"), W(u8R"PYDATA7zX(封装是把属性和方法包在类里，并通过『私有』保护内部数据。
私有属性/方法在名称前加两个下划线 __，外部不能直接访问；对外提供 get/set 方法来读写。)PYDATA7zX"), W(u8R"PYDATA7zX(class Phone:
    def __init__(self, owner):
        self.__owner = owner        # 私有属性
    def get_owner(self):
        return self.__owner
    def set_owner(self, owner):
        self.__owner = owner

p = Phone("小明")
print(p.get_owner())
p.set_owner("小红")
print(p.get_owner()))PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(私有成员用 __ 开头，外部不能直接访问)PYDATA7zX"), W(u8R"PYDATA7zX(用 get/set 方法对外提供读写)PYDATA7zX"), W(u8R"PYDATA7zX(封装保护数据、让实现细节对外部隐藏)PYDATA7zX")} },
                { 116, W(u8R"PYDATA7zX(第二阶段-第一章-07 封装的课后练习题讲解)PYDATA7zX"), W(u8R"PYDATA7zX(练习：设计带私有属性的手机/账户类，通过公开方法验证输入、操作余额。)PYDATA7zX"), W(u8R"PYDATA7zX(class Account:
    def __init__(self):
        self.__balance = 0
    def deposit(self, amount):
        if amount > 0:
            self.__balance += amount
    def get_balance(self):
        return self.__balance

a = Account()
a.deposit(100)
print(a.get_balance()))PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(余额等关键数据用私有属性)PYDATA7zX"), W(u8R"PYDATA7zX(通过方法控制修改规则)PYDATA7zX"), W(u8R"PYDATA7zX(非法输入在方法中拦截)PYDATA7zX")} },
                { 117, W(u8R"PYDATA7zX(第二阶段-第一章-08 继承的基础语法)PYDATA7zX"), W(u8R"PYDATA7zX(继承：子类继承父类，自动拥有父类的属性和方法，实现代码复用。
单继承：class 子类(父类):；多继承：class 子类(父类1, 父类2):。)PYDATA7zX"), W(u8R"PYDATA7zX(class Phone:
    def call(self):
        print("打电话")
    def __init__(self, brand, price):
        self.brand = brand
        self.price = price

class Phone2026(Phone):
    pass

p = Phone2026("华为", 5999)
p.call()
print(p.brand, p.price))PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(class 子类(父类): 实现继承)PYDATA7zX"), W(u8R"PYDATA7zX(子类自动拥有父类属性和方法)PYDATA7zX"), W(u8R"PYDATA7zX(支持多继承，逗号分隔多个父类)PYDATA7zX")} },
                { 118, W(u8R"PYDATA7zX(第二阶段-第一章-09 复写父类成员和调用父类成员)PYDATA7zX"), W(u8R"PYDATA7zX(子类可定义同名属性/方法复写（覆盖）父类。子类中用 super().成员() 调用父类被覆盖的方法。)PYDATA7zX"), W(u8R"PYDATA7zX(class Phone:
    def show(self):
        print("老款手机")

class Phone2026(Phone):
    def show(self):
        super().show()      # 先调父类
        print("新款手机，支持5G")

Phone2026().show())PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(子类写同名方法即复写)PYDATA7zX"), W(u8R"PYDATA7zX(super().方法() 调用父类方法)PYDATA7zX"), W(u8R"PYDATA7zX(super().__init__() 调用父类构造)PYDATA7zX")} },
                { 119, W(u8R"PYDATA7zX(第二阶段-第一章-10 变量的类型注解)PYDATA7zX"), W(u8R"PYDATA7zX(类型注解给变量标注类型，帮助阅读和 IDE 提示，不影响运行。
写法：变量: 类型 = 值；也可以只注解不赋值。)PYDATA7zX"), W(u8R"PYDATA7zX(name: str = "B站 UP主 彭PER钛制作"
age: int = 21
ok: bool = True
nums: list = [1, 2, 3]
students: dict = {"name": "小王"})PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(变量: 类型 做注解)PYDATA7zX"), W(u8R"PYDATA7zX(是提示性的，不强制检查)PYDATA7zX"), W(u8R"PYDATA7zX(提升可读性和自动补全)PYDATA7zX")} },
                { 120, W(u8R"PYDATA7zX(第二阶段-第一章-11 函数和方法类型注解)PYDATA7zX"), W(u8R"PYDATA7zX(给函数的参数和返回值注解：def f(x: int, y: int) -> int: 表示参数和返回值类型。)PYDATA7zX"), W(u8R"PYDATA7zX(def add(x: int, y: int) -> int:
    return x + y

def greet(name: str) -> None:
    print(f"你好，{name}")

print(add(2, 3))
greet("B站 UP主 彭PER钛制作"))PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(参数: 类型 标注参数)PYDATA7zX"), W(u8R"PYDATA7zX(-> 类型 标注返回值)PYDATA7zX"), W(u8R"PYDATA7zX(无返回值标 None)PYDATA7zX")} },
                { 121, W(u8R"PYDATA7zX(第二阶段-第一章-12 Union 联合类型注解)PYDATA7zX"), W(u8R"PYDATA7zX(变量可能是多种类型时，用 typing.Union 表示联合类型，如 Union[int, str]。)PYDATA7zX"), W(u8R"PYDATA7zX(from typing import Union

def parse(data: Union[int, str]) -> str:
    return str(data)

my_list: list[Union[int, str]] = [1, "a", 2, "b"]
print(my_list)
print(parse(99)))PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(Union[A, B] 表示可以是 A 或 B)PYDATA7zX"), W(u8R"PYDATA7zX(需要 from typing import Union)PYDATA7zX"), W(u8R"PYDATA7zX(容器也可标注 Union 类型)PYDATA7zX")} },
                { 122, W(u8R"PYDATA7zX(第二阶段-第一章-13 多态)PYDATA7zX"), W(u8R"PYDATA7zX(多态：同一个方法，在不同子类中有不同实现，调用时由对象的具体类型决定执行哪个。)PYDATA7zX"), W(u8R"PYDATA7zX(class Animal:
    def speak(self):
        print("动物叫")

class Dog(Animal):
    def speak(self):
        print("汪汪汪")

class Cat(Animal):
    def speak(self):
        print("喵喵喵")

for a in [Dog(), Cat()]:
    a.speak()       # 同样的方法，不同表现)PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(同一方法名，不同子类不同实现)PYDATA7zX"), W(u8R"PYDATA7zX(调用时按对象实际类型决定)PYDATA7zX"), W(u8R"PYDATA7zX(多态让程序更易扩展)PYDATA7zX")} },
                { 123, W(u8R"PYDATA7zX(第二阶段-第一章-14 数据分析案例步骤1 文件读取)PYDATA7zX"), W(u8R"PYDATA7zX(面向对象数据分析案例第 1 步：定义 FileReader 类，负责读取数据文件（JSON/文本）并结构化。)PYDATA7zX"), W(u8R"PYDATA7zX(class FileReader:
    def __init__(self, path):
        self.path = path
    def read(self):
        with open(self.path, "r", encoding="UTF-8") as f:
            return f.read()

# data = FileReader("data.json").read())PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(把读文件封装成一个类)PYDATA7zX"), W(u8R"PYDATA7zX(构造时传入路径)PYDATA7zX"), W(u8R"PYDATA7zX(返回读取到的原始数据)PYDATA7zX")} },
                { 124, W(u8R"PYDATA7zX(第二阶段-第一章-15 数据分析案例步骤2 数据计算)PYDATA7zX"), W(u8R"PYDATA7zX(第 2 步：定义数据计算类，对读出的数据进行清洗、统计、汇总。)PYDATA7zX"), W(u8R"PYDATA7zX(class DataCalculator:
    def __init__(self, data):
        self.data = data
    def total(self):
        return sum(self.data)

calc = DataCalculator([1, 2, 3, 4])
print("总和：", calc.total()))PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(计算类只负责数据加工)PYDATA7zX"), W(u8R"PYDATA7zX(数据通过构造方法传入)PYDATA7zX"), W(u8R"PYDATA7zX(每个类职责单一)PYDATA7zX")} },
                { 125, W(u8R"PYDATA7zX(第二阶段-第一章-16 数据分析案例步骤3 可视化开发)PYDATA7zX"), W(u8R"PYDATA7zX(第 3 步：定义可视化类，用 pyecharts 把计算结果渲染成图表，完成『读取—计算—可视化』面向对象流程。)PYDATA7zX"), W(u8R"PYDATA7zX(# class Visualizer:
#     def __init__(self, result):
#         self.result = result
#     def render(self):
#         # 用 pyecharts 生成图表 html
#         pass
# 三类协作：读取类 → 计算类 → 可视化类)PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  面向对象)PYDATA7zX"), {W(u8R"PYDATA7zX(可视化类负责出图)PYDATA7zX"), W(u8R"PYDATA7zX(三个类各司其职、协作完成)PYDATA7zX"), W(u8R"PYDATA7zX(体会面向对象的分工与复用)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {
                { 126, W(u8R"PYDATA7zX(第二阶段-第二章-01 SQL 章节前言)PYDATA7zX"), W(u8R"PYDATA7zX(本章学习数据库基础与 SQL：数据库用于长期、安全、结构化地存储数据，是后端和数据分析的基础。)PYDATA7zX"), W(u8R"PYDATA7zX()PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(数据库持久化存储数据)PYDATA7zX"), W(u8R"PYDATA7zX(SQL 是操作数据库的语言)PYDATA7zX"), W(u8R"PYDATA7zX(本章用 MySQL 入门)PYDATA7zX")} },
                { 127, W(u8R"PYDATA7zX(第二阶段-第二章-02 数据库介绍)PYDATA7zX"), W(u8R"PYDATA7zX(数据库（DB）是按结构组织、长期存储数据的仓库；数据库管理系统（DBMS，如 MySQL）负责管理数据库；
关系型数据库用『表』存储数据，表由行（记录）和列（字段）组成。)PYDATA7zX"), W(u8R"PYDATA7zX()PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(DB 存数据，DBMS 管理数据库)PYDATA7zX"), W(u8R"PYDATA7zX(关系型数据库以表为核心)PYDATA7zX"), W(u8R"PYDATA7zX(行=记录，列=字段)PYDATA7zX")} },
                { 128, W(u8R"PYDATA7zX(第二阶段-第二章-03 MySQL 安装)PYDATA7zX"), W(u8R"PYDATA7zX(安装 MySQL 服务端（社区版免费），Windows 可用 MySQL Installer，并记录好 root 密码。
再装一个图形化客户端（如 Navicat、SQLyog 或 MySQL Workbench）便于操作。)PYDATA7zX"), W(u8R"PYDATA7zX()PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(官网下载 MySQL 社区版)PYDATA7zX"), W(u8R"PYDATA7zX(记住 root 密码和端口（默认3306）)PYDATA7zX"), W(u8R"PYDATA7zX(配合图形客户端更方便)PYDATA7zX")} },
                { 129, W(u8R"PYDATA7zX(第二阶段-第二章-04 MySQL 的入门使用)PYDATA7zX"), W(u8R"PYDATA7zX(通过客户端连接 MySQL，创建数据库、数据表，认识数据库—表—行—列的层次。)PYDATA7zX"), W(u8R"PYDATA7zX(-- 创建数据库
CREATE DATABASE test DEFAULT CHARSET utf8mb4;
-- 使用数据库
USE test;)PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(CREATE DATABASE 建库)PYDATA7zX"), W(u8R"PYDATA7zX(USE 选择数据库)PYDATA7zX"), W(u8R"PYDATA7zX(SQL 语句以分号结尾)PYDATA7zX")} },
                { 130, W(u8R"PYDATA7zX(第二阶段-第二章-05 SQL 基础和 DDL)PYDATA7zX"), W(u8R"PYDATA7zX(SQL 分四类：DDL 定义（建库/建表/改表）、DML 操作（增删改）、DQL 查询、DCL 控制。
DDL：CREATE 创建、ALTER 修改、DROP 删除。)PYDATA7zX"), W(u8R"PYDATA7zX(CREATE TABLE student (
    id INT PRIMARY KEY AUTO_INCREMENT,
    name VARCHAR(20),
    age INT
);
-- 查看表结构：DESC student;)PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(DDL 负责定义结构（CREATE/ALTER/DROP）)PYDATA7zX"), W(u8R"PYDATA7zX(CREATE TABLE 建表并指定字段和类型)PYDATA7zX"), W(u8R"PYDATA7zX(PRIMARY KEY 主键，AUTO_INCREMENT 自增)PYDATA7zX")} },
                { 131, W(u8R"PYDATA7zX(第二阶段-第二章-06 SQL-DML)PYDATA7zX"), W(u8R"PYDATA7zX(DML 数据操作：INSERT 增、UPDATE 改、DELETE 删。修改/删除一定要带 WHERE 条件。)PYDATA7zX"), W(u8R"PYDATA7zX(INSERT INTO student(name, age) VALUES ('张三', 18);
UPDATE student SET age = 19 WHERE name = '张三';
DELETE FROM student WHERE name = '张三';)PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(INSERT 插入、UPDATE 更新、DELETE 删除)PYDATA7zX"), W(u8R"PYDATA7zX(UPDATE/DELETE 必须带 WHERE，否则全表受影响)PYDATA7zX"), W(u8R"PYDATA7zX(字符串值用单引号)PYDATA7zX")} },
                { 132, W(u8R"PYDATA7zX(第二阶段-第二章-07 SQL-DQL 基础查询)PYDATA7zX"), W(u8R"PYDATA7zX(DQL 用 SELECT 查询：SELECT 字段 FROM 表 WHERE 条件。可用 * 查所有字段，也可指定字段。)PYDATA7zX"), W(u8R"PYDATA7zX(SELECT * FROM student;
SELECT name, age FROM student;
SELECT name FROM student WHERE age >= 18;)PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(SELECT 字段 FROM 表)PYDATA7zX"), W(u8R"PYDATA7zX(WHERE 过滤行)PYDATA7zX"), W(u8R"PYDATA7zX(* 表示所有字段)PYDATA7zX")} },
                { 133, W(u8R"PYDATA7zX(第二阶段-第二章-08 SQL-DQL 分组聚合)PYDATA7zX"), W(u8R"PYDATA7zX(聚合函数：COUNT 计数、SUM 求和、AVG 平均、MAX/MIN。
GROUP BY 分组，HAVING 对分组后的结果过滤。)PYDATA7zX"), W(u8R"PYDATA7zX(SELECT COUNT(*) FROM student;
SELECT AVG(age) FROM student;
SELECT class, COUNT(*) FROM student GROUP BY class
HAVING COUNT(*) > 5;)PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(count/sum/avg/max/min 聚合)PYDATA7zX"), W(u8R"PYDATA7zX(GROUP BY 分组统计)PYDATA7zX"), W(u8R"PYDATA7zX(WHERE 分组前过滤，HAVING 分组后过滤)PYDATA7zX")} },
                { 134, W(u8R"PYDATA7zX(第二阶段-第二章-09 SQL-DQL 排序分页)PYDATA7zX"), W(u8R"PYDATA7zX(ORDER BY 字段 ASC/DESC 排序；LIMIT 分页：LIMIT 偏移量, 每页条数。)PYDATA7zX"), W(u8R"PYDATA7zX(SELECT * FROM student ORDER BY age DESC;
SELECT * FROM student ORDER BY age ASC LIMIT 0, 5;  -- 每页5条，第1页)PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(ORDER BY 排序，ASC升序、DESC降序)PYDATA7zX"), W(u8R"PYDATA7zX(LIMIT 偏移, 数量 分页)PYDATA7zX"), W(u8R"PYDATA7zX(第n页偏移=(n-1)*每页条数)PYDATA7zX")} },
                { 135, W(u8R"PYDATA7zX(第二阶段-第二章-10 Python 操作 MySQL 基础使用)PYDATA7zX"), W(u8R"PYDATA7zX(用 pymysql 库连接并操作 MySQL（pip install pymysql）。
步骤：创建连接 → 获取游标 → 执行 SQL → 提交/获取结果 → 关闭。)PYDATA7zX"), W(u8R"PYDATA7zX(import pymysql
conn = pymysql.connect(host="localhost", port=3306,
                       user="root", password="你的密码",
                       database="test", charset="utf8mb4")
cursor = conn.cursor()
cursor.execute("SELECT * FROM student")
print(cursor.fetchall())
conn.close())PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(pip install pymysql)PYDATA7zX"), W(u8R"PYDATA7zX(connect 建连接，cursor 执行 SQL)PYDATA7zX"), W(u8R"PYDATA7zX(查询用 fetchall，操作后记得 commit)PYDATA7zX")} },
                { 136, W(u8R"PYDATA7zX(第二阶段-第二章-11 Python 操作 MySQL 数据插入)PYDATA7zX"), W(u8R"PYDATA7zX(用 execute 执行 INSERT/UPDATE/DELETE，写操作后必须 conn.commit() 提交才生效。)PYDATA7zX"), W(u8R"PYDATA7zX(import pymysql
conn = pymysql.connect(host="localhost", user="root",
                       password="你的密码", database="test")
cursor = conn.cursor()
sql = "INSERT INTO student(name, age) VALUES (%s, %s)"
cursor.execute(sql, ("李四", 20))   # 参数化，防注入
conn.commit()
conn.close())PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(增删改后必须 commit)PYDATA7zX"), W(u8R"PYDATA7zX(用 %s 占位、参数化执行更安全)PYDATA7zX"), W(u8R"PYDATA7zX(可防止 SQL 注入)PYDATA7zX")} },
                { 137, W(u8R"PYDATA7zX(第二阶段-第二章-12 综合案例)PYDATA7zX"), W(u8R"PYDATA7zX(综合案例：用 Python 完成数据的建表、批量插入、条件查询、分页，整合前面所学。)PYDATA7zX"), W(u8R"PYDATA7zX(import pymysql
conn = pymysql.connect(host="localhost", user="root",
                       password="你的密码", database="test")
cursor = conn.cursor()
cursor.executemany(
    "INSERT INTO student(name, age) VALUES (%s, %s)",
    [("王五", 21), ("赵六", 22), ("钱七", 23)])
conn.commit()
cursor.execute("SELECT name, age FROM student ORDER BY age DESC LIMIT 0, 5")
print(cursor.fetchall())
conn.close())PYDATA7zX"), W(u8R"PYDATA7zX(第二阶段  Python 高阶加强)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  MySQL 数据库)PYDATA7zX"), {W(u8R"PYDATA7zX(executemany 批量插入)PYDATA7zX"), W(u8R"PYDATA7zX(commit 后再查询)PYDATA7zX"), W(u8R"PYDATA7zX(用完关闭连接，释放资源)PYDATA7zX")} },
            } },
        } },
        { W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(PySpark 分布式内存计算，以及闭包、装饰器、设计模式、多线程、Socket 网络编程、正则表达式、递归等高级内容。)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {
                { 138, W(u8R"PYDATA7zX(第三阶段-01 PySpark 实战 前言介绍)PYDATA7zX"), W(u8R"PYDATA7zX(Spark 是分布式内存计算框架，PySpark 是它的 Python API，用于处理海量数据，速度快、可扩展。)PYDATA7zX"), W(u8R"PYDATA7zX()PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(Spark 用于大数据分布式计算)PYDATA7zX"), W(u8R"PYDATA7zX(PySpark 是 Spark 的 Python 接口)PYDATA7zX"), W(u8R"PYDATA7zX(核心抽象是 RDD（弹性分布式数据集）)PYDATA7zX")} },
                { 139, W(u8R"PYDATA7zX(第三阶段-02 基础准备)PYDATA7zX"), W(u8R"PYDATA7zX(准备工作：安装 Java/Spark 环境、pyspark 库，了解驱动（Driver）和执行器（Executor）概念。)PYDATA7zX"), W(u8R"PYDATA7zX(# pip install pyspark
# 本地模式即可学习基础 API
from pyspark import SparkConf, SparkContext)PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(pyspark 需要 Java 环境)PYDATA7zX"), W(u8R"PYDATA7zX(SparkConf 配置，SparkContext 入口)PYDATA7zX"), W(u8R"PYDATA7zX(学习阶段用 local 本地模式)PYDATA7zX")} },
                { 140, W(u8R"PYDATA7zX(第三阶段-03 数据输入)PYDATA7zX"), W(u8R"PYDATA7zX(通过 parallelize 把本地集合转为 RDD，或 textFile 读取外部文件。)PYDATA7zX"), W(u8R"PYDATA7zX(from pyspark import SparkConf, SparkContext
conf = SparkConf().setMaster("local[*]").setAppName("test")
sc = SparkContext(conf=conf)
rdd = sc.parallelize([1, 2, 3, 4, 5])
# rdd = sc.textFile("data.txt")
print(rdd.collect()))PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(parallelize 从集合创建 RDD)PYDATA7zX"), W(u8R"PYDATA7zX(textFile 读文件创建 RDD)PYDATA7zX"), W(u8R"PYDATA7zX(collect 把结果拉回本地)PYDATA7zX")} },
                { 141, W(u8R"PYDATA7zX(第三阶段-04 数据计算 map 方法)PYDATA7zX"), W(u8R"PYDATA7zX(map：对 RDD 中每个元素执行相同的转换函数，返回一个新的 RDD（一对一）。)PYDATA7zX"), W(u8R"PYDATA7zX(rdd = sc.parallelize([1, 2, 3])
print(rdd.map(lambda x: x * 2).collect())   # [2, 4, 6])PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(map 是一对一转换)PYDATA7zX"), W(u8R"PYDATA7zX(常用 lambda 写转换逻辑)PYDATA7zX"), W(u8R"PYDATA7zX(转换是惰性的，遇到行动算子才执行)PYDATA7zX")} },
                { 142, W(u8R"PYDATA7zX(第三阶段-05 数据计算 flatMap 方法)PYDATA7zX"), W(u8R"PYDATA7zX(flatMap：先 map 再『压平』，把每个元素产生的列表展开成多个元素（一对多）。)PYDATA7zX"), W(u8R"PYDATA7zX(rdd = sc.parallelize(["hello world", "hello spark"])
print(rdd.flatMap(lambda s: s.split(" ")).collect())
# ['hello','world','hello','spark'])PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(flatMap 先转换再压平)PYDATA7zX"), W(u8R"PYDATA7zX(适合把一行拆成多个单词)PYDATA7zX"), W(u8R"PYDATA7zX(WordCount 的第一步)PYDATA7zX")} },
                { 143, W(u8R"PYDATA7zX(第三阶段-06 数据计算 reduceByKey 方法)PYDATA7zX"), W(u8R"PYDATA7zX(reduceByKey：针对 (键, 值) 型 RDD，把相同键的值按函数聚合（如求和）。)PYDATA7zX"), W(u8R"PYDATA7zX(rdd = sc.parallelize([("a",1),("b",1),("a",1)])
print(rdd.reduceByKey(lambda x, y: x + y).collect())
# [('a',2), ('b',1)])PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(reduceByKey 按键聚合)PYDATA7zX"), W(u8R"PYDATA7zX(配合 lambda 做相加/合并)PYDATA7zX"), W(u8R"PYDATA7zX(WordCount 用它统计每个词出现次数)PYDATA7zX")} },
                { 144, W(u8R"PYDATA7zX(第三阶段-07 数据计算 练习案例1)PYDATA7zX"), W(u8R"PYDATA7zX(WordCount 案例：读取文本，flatMap 拆词，map 变成 (词,1)，reduceByKey 求和，实现词频统计。)PYDATA7zX"), W(u8R"PYDATA7zX(rdd = sc.parallelize(["hello world hello"])
result = (rdd.flatMap(lambda s: s.split(" "))
            .map(lambda w: (w, 1))
            .reduceByKey(lambda a, b: a + b))
print(result.collect()))PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(WordCount 是经典入门案例)PYDATA7zX"), W(u8R"PYDATA7zX(flatMap→map→reduceByKey 三步走)PYDATA7zX"), W(u8R"PYDATA7zX(统计每个单词的出现次数)PYDATA7zX")} },
                { 145, W(u8R"PYDATA7zX(第三阶段-08 数据计算 filter 方法)PYDATA7zX"), W(u8R"PYDATA7zX(filter：按条件过滤，只保留返回 True 的元素。)PYDATA7zX"), W(u8R"PYDATA7zX(rdd = sc.parallelize([1, 2, 3, 4, 5])
print(rdd.filter(lambda x: x % 2 == 0).collect())  # [2, 4])PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(filter 保留满足条件的元素)PYDATA7zX"), W(u8R"PYDATA7zX(函数返回 True 才保留)PYDATA7zX"), W(u8R"PYDATA7zX(用于数据清洗、筛选)PYDATA7zX")} },
                { 146, W(u8R"PYDATA7zX(第三阶段-09 数据计算 distinct 方法)PYDATA7zX"), W(u8R"PYDATA7zX(distinct：对 RDD 元素去重。)PYDATA7zX"), W(u8R"PYDATA7zX(rdd = sc.parallelize([1, 1, 2, 3, 3, 4])
print(rdd.distinct().collect())   # [1,2,3,4])PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(distinct 去重)PYDATA7zX"), W(u8R"PYDATA7zX(与集合去重思路一致)PYDATA7zX"), W(u8R"PYDATA7zX(适合清洗重复数据)PYDATA7zX")} },
                { 147, W(u8R"PYDATA7zX(第三阶段-10 数据计算 sortBy 方法)PYDATA7zX"), W(u8R"PYDATA7zX(sortBy：按指定字段或规则排序，可设置升序/降序。)PYDATA7zX"), W(u8R"PYDATA7zX(rdd = sc.parallelize([("a", 3), ("b", 1), ("c", 2)])
print(rdd.sortBy(lambda x: x[1], ascending=False).collect())
# 按值降序)PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(sortBy 自定义排序规则)PYDATA7zX"), W(u8R"PYDATA7zX(ascending=False 降序)PYDATA7zX"), W(u8R"PYDATA7zX(常配合元组按某个字段排)PYDATA7zX")} },
                { 148, W(u8R"PYDATA7zX(第三阶段-11 数据计算 练习案例2)PYDATA7zX"), W(u8R"PYDATA7zX(综合练习：把 WordCount 结果按出现次数降序排列，得到热搜词排行。)PYDATA7zX"), W(u8R"PYDATA7zX(# word_counts = (...).reduceByKey(lambda a,b:a+b)
# print(word_counts.sortBy(lambda x: x[1], ascending=False).take(3)))PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(先统计再排序)PYDATA7zX"), W(u8R"PYDATA7zX(take(n) 取前 n 个)PYDATA7zX"), W(u8R"PYDATA7zX(形成热搜排行榜)PYDATA7zX")} },
                { 149, W(u8R"PYDATA7zX(第三阶段-12 数据输出 输出为 Python 对象)PYDATA7zX"), W(u8R"PYDATA7zX(行动算子 collect 返回全部、take(n) 返回前 n 个、first 返回第一个、count 返回数量。)PYDATA7zX"), W(u8R"PYDATA7zX(rdd = sc.parallelize([1, 2, 3, 4])
print(rdd.collect())
print(rdd.take(2))
print(rdd.first())
print(rdd.count()))PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(collect 全部、take 前n、first 第一个)PYDATA7zX"), W(u8R"PYDATA7zX(count 求元素个数)PYDATA7zX"), W(u8R"PYDATA7zX(行动算子才会触发真正计算)PYDATA7zX")} },
                { 150, W(u8R"PYDATA7zX(第三阶段-13 数据输出 输出到文件中)PYDATA7zX"), W(u8R"PYDATA7zX(saveAsTextFile 把 RDD 结果保存到目录（分布式下是多个分片文件）。)PYDATA7zX"), W(u8R"PYDATA7zX(# rdd.saveAsTextFile("output")
# 会生成 output 目录及 part-* 分片文件)PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(saveAsTextFile 保存结果)PYDATA7zX"), W(u8R"PYDATA7zX(输出是目录而非单个文件)PYDATA7zX"), W(u8R"PYDATA7zX(可重新读入继续处理)PYDATA7zX")} },
                { 151, W(u8R"PYDATA7zX(第三阶段-14 综合案例)PYDATA7zX"), W(u8R"PYDATA7zX(综合案例：对日志/搜索数据完成读取、清洗、统计、排序、输出的完整流程。)PYDATA7zX"), W(u8R"PYDATA7zX(# 完整流程：textFile 读入 → flatMap 拆词 → map(w,1)
# → reduceByKey 求和 → filter 过滤 → sortBy 排序 → saveAsTextFile)PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(串联前面所有算子)PYDATA7zX"), W(u8R"PYDATA7zX(形成完整的数据处理流水线)PYDATA7zX"), W(u8R"PYDATA7zX(注意转换算子的惰性特性)PYDATA7zX")} },
                { 152, W(u8R"PYDATA7zX(第三阶段-15 大数据分布式集群运行综合案例代码)PYDATA7zX"), W(u8R"PYDATA7zX(把本地写好的代码提交到 Spark 集群（spark-submit），由多台机器并行处理，体会分布式。)PYDATA7zX"), W(u8R"PYDATA7zX(# 提交命令：
# spark-submit --master spark://主机:7077 wordcount.py)PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第一章  PySpark 大数据实战)PYDATA7zX"), {W(u8R"PYDATA7zX(spark-submit 提交到集群)PYDATA7zX"), W(u8R"PYDATA7zX(代码无需大改，只需更换 master)PYDATA7zX"), W(u8R"PYDATA7zX(集群多节点并行，处理海量数据)PYDATA7zX")} },
            } },
            { W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {
                { 153, W(u8R"PYDATA7zX(第三阶段-01 闭包)PYDATA7zX"), W(u8R"PYDATA7zX(闭包：内部函数引用了外部函数的变量，外部函数返回内部函数，这样外部变量被『记住』。)PYDATA7zX"), W(u8R"PYDATA7zX(def make_counter():
    count = 0
    def counter():
        nonlocal count
        count += 1
        return count
    return counter

c = make_counter()
print(c(), c(), c())     # 1 2 3)PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {W(u8R"PYDATA7zX(外层函数返回内层函数)PYDATA7zX"), W(u8R"PYDATA7zX(内层函数记住外层变量)PYDATA7zX"), W(u8R"PYDATA7zX(nonlocal 声明修改外层变量)PYDATA7zX")} },
                { 154, W(u8R"PYDATA7zX(第三阶段-02 装饰器)PYDATA7zX"), W(u8R"PYDATA7zX(装饰器：在不修改原函数的前提下给它增加功能，本质是『函数的函数』，用 @装饰器名 加到函数上。)PYDATA7zX"), W(u8R"PYDATA7zX(def logger(func):
    def wrapper(*args, **kwargs):
        print("开始执行", func.__name__)
        result = func(*args, **kwargs)
        print("执行结束")
        return result
    return wrapper

@logger
def say_hi(name):
    print(f"hi {name}")

say_hi("B站 UP主 彭PER钛制作"))PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {W(u8R"PYDATA7zX(装饰器不修改原函数即可扩展功能)PYDATA7zX"), W(u8R"PYDATA7zX(用 @装饰器名 语法糖)PYDATA7zX"), W(u8R"PYDATA7zX(wrapper 用 *args/**kwargs 通用传参)PYDATA7zX")} },
                { 155, W(u8R"PYDATA7zX(第三阶段-03 设计模式 单例模式)PYDATA7zX"), W(u8R"PYDATA7zX(单例模式保证某个类只有一个实例，并提供全局访问点。)PYDATA7zX"), W(u8R"PYDATA7zX(class Singleton:
    _instance = None
    def __new__(cls, *args, **kwargs):
        if cls._instance is None:
            cls._instance = super().__new__(cls)
        return cls._instance

print(Singleton() is Singleton())   # True)PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {W(u8R"PYDATA7zX(一个类只创建一个对象)PYDATA7zX"), W(u8R"PYDATA7zX(用 __new__ 控制实例创建)PYDATA7zX"), W(u8R"PYDATA7zX(适合全局唯一对象（如配置、连接）)PYDATA7zX")} },
                { 156, W(u8R"PYDATA7zX(第三阶段-04 设计模式 工厂模式)PYDATA7zX"), W(u8R"PYDATA7zX(工厂模式：把『创建对象』的过程集中到一个工厂函数/类里，调用方不直接 new，按条件产出对象。)PYDATA7zX"), W(u8R"PYDATA7zX(class Dog:
    def speak(self): return "汪汪"
class Cat:
    def speak(self): return "喵喵"

def factory(kind):
    return Dog() if kind == "dog" else Cat()

print(factory("dog").speak()))PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {W(u8R"PYDATA7zX(工厂负责创建对象)PYDATA7zX"), W(u8R"PYDATA7zX(调用方与创建过程解耦)PYDATA7zX"), W(u8R"PYDATA7zX(便于统一管理和扩展)PYDATA7zX")} },
                { 157, W(u8R"PYDATA7zX(第三阶段-05 多线程并行执行概念)PYDATA7zX"), W(u8R"PYDATA7zX(进程是资源分配的最小单位，线程是 CPU 调度的最小单位；一个进程内可有多个线程。
多线程让程序同时做多件事（如下载同时更新界面）。)PYDATA7zX"), W(u8R"PYDATA7zX()PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {W(u8R"PYDATA7zX(一个进程可含多个线程)PYDATA7zX"), W(u8R"PYDATA7zX(多线程让任务并发执行)PYDATA7zX"), W(u8R"PYDATA7zX(Python 用 threading 模块)PYDATA7zX")} },
                { 158, W(u8R"PYDATA7zX(第三阶段-06 多线程编程)PYDATA7zX"), W(u8R"PYDATA7zX(用 threading.Thread 创建线程，target 传入要执行的函数，start 启动，join 等待结束。)PYDATA7zX"), W(u8R"PYDATA7zX(import threading, time

def task(name):
    for i in range(3):
        print(f"{name} 执行 {i}")
        time.sleep(0.1)

t1 = threading.Thread(target=task, args=("线程1",))
t2 = threading.Thread(target=task, args=("线程2",))
t1.start(); t2.start()
t1.join(); t2.join()
print("全部结束"))PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {W(u8R"PYDATA7zX(Thread(target=函数, args=元组) 创建)PYDATA7zX"), W(u8R"PYDATA7zX(start 启动，join 等待)PYDATA7zX"), W(u8R"PYDATA7zX(多线程共享进程资源，注意线程安全)PYDATA7zX")} },
                { 159, W(u8R"PYDATA7zX(第三阶段-07 Socket 服务端开发)PYDATA7zX"), W(u8R"PYDATA7zX(Socket 是网络通信的基础。服务端：创建 socket → bind 地址端口 → listen 监听 → accept 等待连接 → 收发数据。)PYDATA7zX"), W(u8R"PYDATA7zX(import socket
server = socket.socket()
server.bind(("0.0.0.0", 8888))
server.listen(5)
print("等待客户端连接...")
conn, addr = server.accept()
print("客户端：", addr)
conn.send(b"Hello from server")
print(conn.recv(1024).decode())
conn.close()
server.close())PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {W(u8R"PYDATA7zX(服务端 bind/listen/accept)PYDATA7zX"), W(u8R"PYDATA7zX(recv 收、send 发，数据是字节)PYDATA7zX"), W(u8R"PYDATA7zX(send 用 encode，recv 用 decode)PYDATA7zX")} },
                { 160, W(u8R"PYDATA7zX(第三阶段-08 Socket 客户端开发)PYDATA7zX"), W(u8R"PYDATA7zX(客户端：创建 socket → connect 连接服务端 → 收发数据。)PYDATA7zX"), W(u8R"PYDATA7zX(import socket
client = socket.socket()
client.connect(("127.0.0.1", 8888))
print(client.recv(1024).decode())
client.send(b"Hello from client")
client.close())PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {W(u8R"PYDATA7zX(客户端 connect 连接服务端)PYDATA7zX"), W(u8R"PYDATA7zX(同样用 recv/send 收发)PYDATA7zX"), W(u8R"PYDATA7zX(先运行服务端再运行客户端)PYDATA7zX")} },
                { 161, W(u8R"PYDATA7zX(第三阶段-09 正则表达式 基础方法)PYDATA7zX"), W(u8R"PYDATA7zX(正则用于复杂的字符串匹配/查找/替换。Python 用 re 模块：
match 从开头匹配、search 找第一个、findall 找全部、sub 替换。)PYDATA7zX"), W(u8R"PYDATA7zX(import re
print(re.findall(r"\d+", "a1b22c333"))  # ['1','22','333']
print(re.search(r"\d+", "abc123def").group())
print(re.sub(r"\s+", "-", "a b  c")))PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {W(u8R"PYDATA7zX(findall 找全部，search 找第一个)PYDATA7zX"), W(u8R"PYDATA7zX(match 只从开头匹配)PYDATA7zX"), W(u8R"PYDATA7zX(sub 做替换，r"" 原始字符串)PYDATA7zX")} },
                { 162, W(u8R"PYDATA7zX(第三阶段-10 正则表达式 元字符匹配)PYDATA7zX"), W(u8R"PYDATA7zX(常用元字符：\d 数字、\w 单词字符、\s 空白；. 任意字符、* 0次以上、+ 1次以上、? 0或1次；
[] 字符集、{} 次数、^ 开头、$ 结尾。)PYDATA7zX"), W(u8R"PYDATA7zX(import re
print(re.findall(r"\d{3,4}", "电话12345和678"))
print(re.findall(r"[a-z]+", "abc123def"))
print(re.findall(r"^1[3-9]\d{9}$", "13812345678")))PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {W(u8R"PYDATA7zX(\d 数字、\w 字符、\s 空白)PYDATA7zX"), W(u8R"PYDATA7zX(* + ? {} 控制次数，[] 字符集)PYDATA7zX"), W(u8R"PYDATA7zX(^ $ 限定开头结尾)PYDATA7zX")} },
                { 163, W(u8R"PYDATA7zX(第三阶段-11 递归)PYDATA7zX"), W(u8R"PYDATA7zX(递归：函数自己调用自己，用于解决可拆解为同类小问题的场景（如阶乘、求目录）。
必须有递归出口（终止条件），否则会无限递归导致栈溢出。)PYDATA7zX"), W(u8R"PYDATA7zX(def factorial(n):
    if n == 1:          # 递归出口
        return 1
    return n * factorial(n - 1)

print(factorial(5))    # 120

# 递归计算数字各位和
def digit_sum(n):
    if n < 10:
        return n
    return n % 10 + digit_sum(n // 10)
print(digit_sum(1234))  # 10)PYDATA7zX"), W(u8R"PYDATA7zX(第三阶段  PySpark 大数据实战与高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(第二章  Python 高级特性)PYDATA7zX"), {W(u8R"PYDATA7zX(函数内部调用自身)PYDATA7zX"), W(u8R"PYDATA7zX(必须有终止条件（出口）)PYDATA7zX"), W(u8R"PYDATA7zX(每次递归都向出口靠近)PYDATA7zX")} },
            } },
        } },
    };
    return v;
}

const std::vector<Lesson>& lessons() {
    static std::vector<Lesson> v;
    if (v.empty()) for (const auto& s : stages()) for (const auto& c : s.chapters)
        for (const auto& l : c.lessons) v.push_back(l);
    return v;
}

const std::vector<Quiz>& quizzes() {
    static const std::vector<Quiz> v = {
        { W(u8R"PYDATA7zX(第一章 初识Python)PYDATA7zX"), W(u8R"PYDATA7zX(在屏幕上输出内容，Python 使用哪个函数？)PYDATA7zX"), {W(u8R"PYDATA7zX(echo())PYDATA7zX"), W(u8R"PYDATA7zX(print())PYDATA7zX"), W(u8R"PYDATA7zX(console.log())PYDATA7zX"), W(u8R"PYDATA7zX(printf())PYDATA7zX")}, 1, W(u8R"PYDATA7zX(Python 用 print() 输出内容到屏幕。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第一章 初识Python)PYDATA7zX"), W(u8R"PYDATA7zX(Python 官方最常用的解释器是？)PYDATA7zX"), {W(u8R"PYDATA7zX(PyPy)PYDATA7zX"), W(u8R"PYDATA7zX(Jython)PYDATA7zX"), W(u8R"PYDATA7zX(CPython)PYDATA7zX"), W(u8R"PYDATA7zX(IronPython)PYDATA7zX")}, 2, W(u8R"PYDATA7zX(官网下载安装的官方解释器是用 C 语言开发的 CPython。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第一章 初识Python)PYDATA7zX"), W(u8R"PYDATA7zX(print("hello") 中，括号和引号必须使用？)PYDATA7zX"), {W(u8R"PYDATA7zX(中文标点)PYDATA7zX"), W(u8R"PYDATA7zX(英文半角标点)PYDATA7zX"), W(u8R"PYDATA7zX(全角标点)PYDATA7zX"), W(u8R"PYDATA7zX(都可以)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(Python 只识别英文半角标点，中文括号/引号会报错。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二章 基础语法)PYDATA7zX"), W(u8R"PYDATA7zX(下列哪个是字符串类型？)PYDATA7zX"), {W(u8R"PYDATA7zX(100)PYDATA7zX"), W(u8R"PYDATA7zX(3.14)PYDATA7zX"), W(u8R"PYDATA7zX('你好')PYDATA7zX"), W(u8R"PYDATA7zX(True)PYDATA7zX")}, 2, W(u8R"PYDATA7zX(用引号包起来的文本是字符串 str。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二章 基础语法)PYDATA7zX"), W(u8R"PYDATA7zX(input() 得到的内容是什么类型？)PYDATA7zX"), {W(u8R"PYDATA7zX(int 整数)PYDATA7zX"), W(u8R"PYDATA7zX(float 小数)PYDATA7zX"), W(u8R"PYDATA7zX(str 字符串)PYDATA7zX"), W(u8R"PYDATA7zX(bool 布尔)PYDATA7zX")}, 2, W(u8R"PYDATA7zX(无论输入什么，input() 得到的都是字符串，要运算先 int() 转换。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二章 基础语法)PYDATA7zX"), W(u8R"PYDATA7zX(表达式 7 // 2 的结果是？)PYDATA7zX"), {W(u8R"PYDATA7zX(3.5)PYDATA7zX"), W(u8R"PYDATA7zX(3)PYDATA7zX"), W(u8R"PYDATA7zX(1)PYDATA7zX"), W(u8R"PYDATA7zX(4)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(// 是整除（取商），7 // 2 = 3；/ 才得到 3.5。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二章 基础语法)PYDATA7zX"), W(u8R"PYDATA7zX(f"我今年{age}岁" 中，age 是？)PYDATA7zX"), {W(u8R"PYDATA7zX(字面量)PYDATA7zX"), W(u8R"PYDATA7zX(变量，会被替换成它的值)PYDATA7zX"), W(u8R"PYDATA7zX(固定文字)PYDATA7zX"), W(u8R"PYDATA7zX(关键字)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(f-string 中花括号里写变量或表达式，会被替换成实际值。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二章 基础语法)PYDATA7zX"), W(u8R"PYDATA7zX(查看一个变量的数据类型用？)PYDATA7zX"), {W(u8R"PYDATA7zX(len())PYDATA7zX"), W(u8R"PYDATA7zX(type())PYDATA7zX"), W(u8R"PYDATA7zX(id())PYDATA7zX"), W(u8R"PYDATA7zX(str())PYDATA7zX")}, 1, W(u8R"PYDATA7zX(type() 用于查看数据类型。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第三章 判断语句)PYDATA7zX"), W(u8R"PYDATA7zX(if 语句条件后面必须写什么符号？)PYDATA7zX"), {W(u8R"PYDATA7zX(分号 ;)PYDATA7zX"), W(u8R"PYDATA7zX(冒号 :)PYDATA7zX"), W(u8R"PYDATA7zX(逗号 ,)PYDATA7zX"), W(u8R"PYDATA7zX(句号 .)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(if 条件: 后面必须有冒号，条件成立的代码块要缩进。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第三章 判断语句)PYDATA7zX"), W(u8R"PYDATA7zX(判断两个值是否相等用？)PYDATA7zX"), {W(u8R"PYDATA7zX(=)PYDATA7zX"), W(u8R"PYDATA7zX(==)PYDATA7zX"), W(u8R"PYDATA7zX(!=)PYDATA7zX"), W(u8R"PYDATA7zX(<>)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(== 是比较是否相等，= 是赋值。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第三章 判断语句)PYDATA7zX"), W(u8R"PYDATA7zX(多分支判断，除了 if 和 else，还可以用？)PYDATA7zX"), {W(u8R"PYDATA7zX(elseif)PYDATA7zX"), W(u8R"PYDATA7zX(elif)PYDATA7zX"), W(u8R"PYDATA7zX(else if)PYDATA7zX"), W(u8R"PYDATA7zX(then)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(Python 用 elif 表示『否则如果』，可出现多次。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第三章 判断语句)PYDATA7zX"), W(u8R"PYDATA7zX(Python 中条件成立的代码块靠什么体现归属？)PYDATA7zX"), {W(u8R"PYDATA7zX(大括号 {})PYDATA7zX"), W(u8R"PYDATA7zX(begin/end)PYDATA7zX"), W(u8R"PYDATA7zX(缩进（空格）)PYDATA7zX"), W(u8R"PYDATA7zX(分号)PYDATA7zX")}, 2, W(u8R"PYDATA7zX(Python 用缩进（通常4个空格）表示代码块的归属。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第四章 循环语句)PYDATA7zX"), W(u8R"PYDATA7zX(while 循环中，避免死循环的关键是？)PYDATA7zX"), {W(u8R"PYDATA7zX(多写 print)PYDATA7zX"), W(u8R"PYDATA7zX(让条件最终变为假（如计数器自增）)PYDATA7zX"), W(u8R"PYDATA7zX(不用缩进)PYDATA7zX"), W(u8R"PYDATA7zX(用引号)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(循环体里要更新条件变量（如 i += 1），否则会无限循环。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第四章 循环语句)PYDATA7zX"), W(u8R"PYDATA7zX(range(1, 5) 生成的数字是？)PYDATA7zX"), {W(u8R"PYDATA7zX(1,2,3,4,5)PYDATA7zX"), W(u8R"PYDATA7zX(1,2,3,4)PYDATA7zX"), W(u8R"PYDATA7zX(0,1,2,3,4)PYDATA7zX"), W(u8R"PYDATA7zX(0,1,2,3)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(range(a,b) 含头不含尾，生成 1 到 4。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第四章 循环语句)PYDATA7zX"), W(u8R"PYDATA7zX(想立刻结束整个循环，用？)PYDATA7zX"), {W(u8R"PYDATA7zX(continue)PYDATA7zX"), W(u8R"PYDATA7zX(break)PYDATA7zX"), W(u8R"PYDATA7zX(exit)PYDATA7zX"), W(u8R"PYDATA7zX(stop)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(break 结束整个循环；continue 只跳过本次。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第四章 循环语句)PYDATA7zX"), W(u8R"PYDATA7zX(for 循环主要用于？)PYDATA7zX"), {W(u8R"PYDATA7zX(定义变量)PYDATA7zX"), W(u8R"PYDATA7zX(遍历序列中的元素)PYDATA7zX"), W(u8R"PYDATA7zX(导入模块)PYDATA7zX"), W(u8R"PYDATA7zX(捕获异常)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(for 用来依次取出序列（字符串、列表等）中的每个元素。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第五章 函数)PYDATA7zX"), W(u8R"PYDATA7zX(定义函数使用哪个关键字？)PYDATA7zX"), {W(u8R"PYDATA7zX(function)PYDATA7zX"), W(u8R"PYDATA7zX(def)PYDATA7zX"), W(u8R"PYDATA7zX(func)PYDATA7zX"), W(u8R"PYDATA7zX(define)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(Python 用 def 定义函数。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第五章 函数)PYDATA7zX"), W(u8R"PYDATA7zX(函数把结果交回给调用者用？)PYDATA7zX"), {W(u8R"PYDATA7zX(return)PYDATA7zX"), W(u8R"PYDATA7zX(print)PYDATA7zX"), W(u8R"PYDATA7zX(yield)PYDATA7zX"), W(u8R"PYDATA7zX(back)PYDATA7zX")}, 0, W(u8R"PYDATA7zX(return 把结果返回，调用处可用变量接收。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第五章 函数)PYDATA7zX"), W(u8R"PYDATA7zX(函数没有写 return 时，默认返回？)PYDATA7zX"), {W(u8R"PYDATA7zX(0)PYDATA7zX"), W(u8R"PYDATA7zX(空字符串)PYDATA7zX"), W(u8R"PYDATA7zX(None)PYDATA7zX"), W(u8R"PYDATA7zX(False)PYDATA7zX")}, 2, W(u8R"PYDATA7zX(没有 return 的函数默认返回 None。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第五章 函数)PYDATA7zX"), W(u8R"PYDATA7zX(函数内要修改全局变量，需要先？)PYDATA7zX"), {W(u8R"PYDATA7zX(global 声明)PYDATA7zX"), W(u8R"PYDATA7zX(local 声明)PYDATA7zX"), W(u8R"PYDATA7zX(static 声明)PYDATA7zX"), W(u8R"PYDATA7zX(什么都不用)PYDATA7zX")}, 0, W(u8R"PYDATA7zX(函数内修改全局变量要先用 global 声明。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第六章 数据容器)PYDATA7zX"), W(u8R"PYDATA7zX(列表用什么括号定义？)PYDATA7zX"), {W(u8R"PYDATA7zX(())PYDATA7zX"), W(u8R"PYDATA7zX([])PYDATA7zX"), W(u8R"PYDATA7zX({})PYDATA7zX"), W(u8R"PYDATA7zX(<>)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(列表用 [] 定义，元组用 ()，集合/字典用 {}。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第六章 数据容器)PYDATA7zX"), W(u8R"PYDATA7zX(列表 lst=['a','b','c']，lst[0] 是？)PYDATA7zX"), {W(u8R"PYDATA7zX(a)PYDATA7zX"), W(u8R"PYDATA7zX(b)PYDATA7zX"), W(u8R"PYDATA7zX(c)PYDATA7zX"), W(u8R"PYDATA7zX(报错)PYDATA7zX")}, 0, W(u8R"PYDATA7zX(下标从 0 开始，lst[0] 是第一个元素 a。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第六章 数据容器)PYDATA7zX"), W(u8R"PYDATA7zX(元组的最大特点是？)PYDATA7zX"), {W(u8R"PYDATA7zX(内容不可修改)PYDATA7zX"), W(u8R"PYDATA7zX(自动去重)PYDATA7zX"), W(u8R"PYDATA7zX(按键查找)PYDATA7zX"), W(u8R"PYDATA7zX(只能存数字)PYDATA7zX")}, 0, W(u8R"PYDATA7zX(元组有序、可重复但内容不可修改（只读）。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第六章 数据容器)PYDATA7zX"), W(u8R"PYDATA7zX(自动去重、无序的容器是？)PYDATA7zX"), {W(u8R"PYDATA7zX(列表)PYDATA7zX"), W(u8R"PYDATA7zX(元组)PYDATA7zX"), W(u8R"PYDATA7zX(集合)PYDATA7zX"), W(u8R"PYDATA7zX(字符串)PYDATA7zX")}, 2, W(u8R"PYDATA7zX(集合 set 无序、元素不重复，会自动去重。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第六章 数据容器)PYDATA7zX"), W(u8R"PYDATA7zX(字典通过什么查找对应的值？)PYDATA7zX"), {W(u8R"PYDATA7zX(下标)PYDATA7zX"), W(u8R"PYDATA7zX(键 key)PYDATA7zX"), W(u8R"PYDATA7zX(序号)PYDATA7zX"), W(u8R"PYDATA7zX(位置)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(字典是键值对，通过 字典[键] 取值。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第六章 数据容器)PYDATA7zX"), W(u8R"PYDATA7zX(序列切片 [1:4] 的范围是？)PYDATA7zX"), {W(u8R"PYDATA7zX(索引1到4)PYDATA7zX"), W(u8R"PYDATA7zX(索引1到3（含头不含尾）)PYDATA7zX"), W(u8R"PYDATA7zX(索引0到3)PYDATA7zX"), W(u8R"PYDATA7zX(前4个)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(切片含起始、不含结束，[1:4] 取索引 1、2、3。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第七章 函数进阶)PYDATA7zX"), W(u8R"PYDATA7zX(lambda 表达式的特点是？)PYDATA7zX"), {W(u8R"PYDATA7zX(定义多行函数)PYDATA7zX"), W(u8R"PYDATA7zX(匿名、只能写一行表达式)PYDATA7zX"), W(u8R"PYDATA7zX(必须有名字)PYDATA7zX"), W(u8R"PYDATA7zX(用于返回值)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(lambda 是匿名函数，只能写一行，自动返回结果。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第七章 函数进阶)PYDATA7zX"), W(u8R"PYDATA7zX(*args 用来接收？)PYDATA7zX"), {W(u8R"PYDATA7zX(多余的关键字参数（字典）)PYDATA7zX"), W(u8R"PYDATA7zX(多余的位置参数（元组）)PYDATA7zX"), W(u8R"PYDATA7zX(默认参数)PYDATA7zX"), W(u8R"PYDATA7zX(返回值)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(*args 收集多余位置参数为元组，**kwargs 收集关键字参数为字典。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第八章 文件操作)PYDATA7zX"), W(u8R"PYDATA7zX(打开文件用于追加写入，模式是？)PYDATA7zX"), {W(u8R"PYDATA7zX(r)PYDATA7zX"), W(u8R"PYDATA7zX(w)PYDATA7zX"), W(u8R"PYDATA7zX(a)PYDATA7zX"), W(u8R"PYDATA7zX(x)PYDATA7zX")}, 2, W(u8R"PYDATA7zX(a 是追加（在末尾写），w 会覆盖，r 只读。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第八章 文件操作)PYDATA7zX"), W(u8R"PYDATA7zX(推荐用哪种方式打开文件，能自动关闭？)PYDATA7zX"), {W(u8R"PYDATA7zX(open() 后不关闭)PYDATA7zX"), W(u8R"PYDATA7zX(with open(...) as f)PYDATA7zX"), W(u8R"PYDATA7zX(手动 close 两次)PYDATA7zX"), W(u8R"PYDATA7zX(用 print)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(with open 语句会在结束时自动关闭文件。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第九章 异常模块)PYDATA7zX"), W(u8R"PYDATA7zX(捕获异常用的关键字组合是？)PYDATA7zX"), {W(u8R"PYDATA7zX(if/else)PYDATA7zX"), W(u8R"PYDATA7zX(try/except)PYDATA7zX"), W(u8R"PYDATA7zX(for/in)PYDATA7zX"), W(u8R"PYDATA7zX(with/as)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(try 放可能出错的代码，except 捕获并处理异常。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第九章 异常模块)PYDATA7zX"), W(u8R"PYDATA7zX(无论是否发生异常都会执行的是？)PYDATA7zX"), {W(u8R"PYDATA7zX(else)PYDATA7zX"), W(u8R"PYDATA7zX(finally)PYDATA7zX"), W(u8R"PYDATA7zX(except)PYDATA7zX"), W(u8R"PYDATA7zX(then)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(finally 中的代码无论是否异常都会执行。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第九章 异常模块)PYDATA7zX"), W(u8R"PYDATA7zX(安装第三方包的命令是？)PYDATA7zX"), {W(u8R"PYDATA7zX(pip install 包名)PYDATA7zX"), W(u8R"PYDATA7zX(python add 包名)PYDATA7zX"), W(u8R"PYDATA7zX(install 包名)PYDATA7zX"), W(u8R"PYDATA7zX(pip get 包名)PYDATA7zX")}, 0, W(u8R"PYDATA7zX(用 pip install 包名 安装第三方库。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第九章 异常模块)PYDATA7zX"), W(u8R"PYDATA7zX(一个自定义模块本质上是？)PYDATA7zX"), {W(u8R"PYDATA7zX(一个文件夹)PYDATA7zX"), W(u8R"PYDATA7zX(一个 .py 文件)PYDATA7zX"), W(u8R"PYDATA7zX(一个函数)PYDATA7zX"), W(u8R"PYDATA7zX(一个注释)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(一个 .py 文件就是一个模块，import 后即可使用其中的功能。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第十章~十二章 可视化)PYDATA7zX"), W(u8R"PYDATA7zX(pyecharts 生成的图表默认保存为？)PYDATA7zX"), {W(u8R"PYDATA7zX(图片 png)PYDATA7zX"), W(u8R"PYDATA7zX(网页 HTML)PYDATA7zX"), W(u8R"PYDATA7zX(Word)PYDATA7zX"), W(u8R"PYDATA7zX(Excel)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(pyecharts 的 render() 生成可在浏览器打开的 HTML 文件。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第十章~十二章 可视化)PYDATA7zX"), W(u8R"PYDATA7zX(把 Python 数据转成 JSON 字符串用？)PYDATA7zX"), {W(u8R"PYDATA7zX(json.loads)PYDATA7zX"), W(u8R"PYDATA7zX(json.dumps)PYDATA7zX"), W(u8R"PYDATA7zX(json.open)PYDATA7zX"), W(u8R"PYDATA7zX(json.save)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(json.dumps 把 Python 对象转成 JSON 字符串；loads 相反。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二阶段 面向对象)PYDATA7zX"), W(u8R"PYDATA7zX(创建对象的『模板/蓝图』叫？)PYDATA7zX"), {W(u8R"PYDATA7zX(函数)PYDATA7zX"), W(u8R"PYDATA7zX(类 class)PYDATA7zX"), W(u8R"PYDATA7zX(变量)PYDATA7zX"), W(u8R"PYDATA7zX(模块)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(类是模板，用 类名() 可以创建出一个个对象。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二阶段 面向对象)PYDATA7zX"), W(u8R"PYDATA7zX(类的普通方法第一个参数通常是？)PYDATA7zX"), {W(u8R"PYDATA7zX(this)PYDATA7zX"), W(u8R"PYDATA7zX(self)PYDATA7zX"), W(u8R"PYDATA7zX(me)PYDATA7zX"), W(u8R"PYDATA7zX(cls)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(实例方法第一个参数固定是 self，代表对象自己，调用时不用传。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二阶段 面向对象)PYDATA7zX"), W(u8R"PYDATA7zX(创建对象时自动调用、用于初始化的方法是？)PYDATA7zX"), {W(u8R"PYDATA7zX(__str__)PYDATA7zX"), W(u8R"PYDATA7zX(__init__)PYDATA7zX"), W(u8R"PYDATA7zX(__main__)PYDATA7zX"), W(u8R"PYDATA7zX(__new__)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(__init__ 是构造方法，创建对象时自动执行，用于初始化属性。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二阶段 面向对象)PYDATA7zX"), W(u8R"PYDATA7zX(私有属性在名称前加？)PYDATA7zX"), {W(u8R"PYDATA7zX(一个下划线 _)PYDATA7zX"), W(u8R"PYDATA7zX(两个下划线 __)PYDATA7zX"), W(u8R"PYDATA7zX(星号 *)PYDATA7zX"), W(u8R"PYDATA7zX(井号 #)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(__开头的属性/方法是私有的，外部不能直接访问。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二阶段 面向对象)PYDATA7zX"), W(u8R"PYDATA7zX(子类调用父类被覆盖的方法用？)PYDATA7zX"), {W(u8R"PYDATA7zX(this)PYDATA7zX"), W(u8R"PYDATA7zX(parent())PYDATA7zX"), W(u8R"PYDATA7zX(super())PYDATA7zX"), W(u8R"PYDATA7zX(base())PYDATA7zX")}, 2, W(u8R"PYDATA7zX(super().方法() 调用父类的方法，super().__init__() 调父类构造。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二阶段 MySQL)PYDATA7zX"), W(u8R"PYDATA7zX(查询数据使用的 SQL 关键字是？)PYDATA7zX"), {W(u8R"PYDATA7zX(INSERT)PYDATA7zX"), W(u8R"PYDATA7zX(SELECT)PYDATA7zX"), W(u8R"PYDATA7zX(UPDATE)PYDATA7zX"), W(u8R"PYDATA7zX(DELETE)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(SELECT 用于查询，INSERT 增、UPDATE 改、DELETE 删。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第二阶段 MySQL)PYDATA7zX"), W(u8R"PYDATA7zX(Python 操作 MySQL 常用的库是？)PYDATA7zX"), {W(u8R"PYDATA7zX(pymysql)PYDATA7zX"), W(u8R"PYDATA7zX(requests)PYDATA7zX"), W(u8R"PYDATA7zX(numpy)PYDATA7zX"), W(u8R"PYDATA7zX(os)PYDATA7zX")}, 0, W(u8R"PYDATA7zX(pymysql 用来连接和操作 MySQL 数据库。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第三阶段 高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(装饰器的主要作用是？)PYDATA7zX"), {W(u8R"PYDATA7zX(删除函数)PYDATA7zX"), W(u8R"PYDATA7zX(在不修改原函数的情况下扩展功能)PYDATA7zX"), W(u8R"PYDATA7zX(加速程序)PYDATA7zX"), W(u8R"PYDATA7zX(定义变量)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(装饰器用 @装饰器名，在不改原函数代码的前提下为其增加功能。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第三阶段 高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(Python 中创建线程使用哪个模块？)PYDATA7zX"), {W(u8R"PYDATA7zX(threading)PYDATA7zX"), W(u8R"PYDATA7zX(socket)PYDATA7zX"), W(u8R"PYDATA7zX(re)PYDATA7zX"), W(u8R"PYDATA7zX(json)PYDATA7zX")}, 0, W(u8R"PYDATA7zX(threading.Thread 用于创建多线程。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第三阶段 高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(正则中表示『一个或多个数字』可用？)PYDATA7zX"), {W(u8R"PYDATA7zX(\d+)PYDATA7zX"), W(u8R"PYDATA7zX(\d*)PYDATA7zX"), W(u8R"PYDATA7zX(\d?)PYDATA7zX"), W(u8R"PYDATA7zX([a-z])PYDATA7zX")}, 0, W(u8R"PYDATA7zX(\d 匹配数字，+ 表示一个或多个。)PYDATA7zX") },
        { W(u8R"PYDATA7zX(第三阶段 高级特性)PYDATA7zX"), W(u8R"PYDATA7zX(递归函数必须要有？)PYDATA7zX"), {W(u8R"PYDATA7zX(循环)PYDATA7zX"), W(u8R"PYDATA7zX(终止条件（出口）)PYDATA7zX"), W(u8R"PYDATA7zX(全局变量)PYDATA7zX"), W(u8R"PYDATA7zX(lambda)PYDATA7zX")}, 1, W(u8R"PYDATA7zX(递归必须有终止条件并不断向出口靠近，否则会无限递归、栈溢出。)PYDATA7zX") },
    };
    return v;
}

const std::vector<CheatCat>& cheats() {
    static const std::vector<CheatCat> v = {
        { W(u8R"PYDATA7zX(输出 / 输入)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(输出)PYDATA7zX"), W(u8R"PYDATA7zX(print("hello"))PYDATA7zX") },
            { W(u8R"PYDATA7zX(多值输出)PYDATA7zX"), W(u8R"PYDATA7zX(print("年龄", 18, "岁"))PYDATA7zX") },
            { W(u8R"PYDATA7zX(键盘输入)PYDATA7zX"), W(u8R"PYDATA7zX(name = input("请输入："))PYDATA7zX") },
            { W(u8R"PYDATA7zX(输入数字)PYDATA7zX"), W(u8R"PYDATA7zX(age = int(input("年龄：")))PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(变量与类型)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(定义变量)PYDATA7zX"), W(u8R"PYDATA7zX(x = 10)PYDATA7zX") },
            { W(u8R"PYDATA7zX(查看类型)PYDATA7zX"), W(u8R"PYDATA7zX(type(x))PYDATA7zX") },
            { W(u8R"PYDATA7zX(整数/浮点/字符串)PYDATA7zX"), W(u8R"PYDATA7zX(a, b, s = 1, 3.14, "hi")PYDATA7zX") },
            { W(u8R"PYDATA7zX(类型转换)PYDATA7zX"), W(u8R"PYDATA7zX(int("12"), float("3"), str(66))PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(运算符)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(整除/取余/乘方)PYDATA7zX"), W(u8R"PYDATA7zX(7 // 2 = 3; 7 % 2 = 1; 2 ** 3 = 8)PYDATA7zX") },
            { W(u8R"PYDATA7zX(比较运算)PYDATA7zX"), W(u8R"PYDATA7zX(== != > < >= <=)PYDATA7zX") },
            { W(u8R"PYDATA7zX(复合赋值)PYDATA7zX"), W(u8R"PYDATA7zX(x += 1  # 等价 x = x + 1)PYDATA7zX") },
            { W(u8R"PYDATA7zX(逻辑运算)PYDATA7zX"), W(u8R"PYDATA7zX(and  /  or  /  not)PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(字符串)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(f-string)PYDATA7zX"), W(u8R"PYDATA7zX(f"{name}今年{age}岁")PYDATA7zX") },
            { W(u8R"PYDATA7zX(占位符)PYDATA7zX"), W(u8R"PYDATA7zX("%s-%d" % (name, age))PYDATA7zX") },
            { W(u8R"PYDATA7zX(常用方法)PYDATA7zX"), W(u8R"PYDATA7zX(strip / replace / split / join / find / count)PYDATA7zX") },
            { W(u8R"PYDATA7zX(切片)PYDATA7zX"), W(u8R"PYDATA7zX(s[起:止:步长]；s[::-1] 倒序)PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(判断)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(if)PYDATA7zX"), W(u8R"PYDATA7zX(if 条件:
    语句)PYDATA7zX") },
            { W(u8R"PYDATA7zX(if-else)PYDATA7zX"), W(u8R"PYDATA7zX(if 条件:
    ...
else:
    ...)PYDATA7zX") },
            { W(u8R"PYDATA7zX(多分支)PYDATA7zX"), W(u8R"PYDATA7zX(if ...:
    ...
elif ...:
    ...
else:
    ...)PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(循环)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(while)PYDATA7zX"), W(u8R"PYDATA7zX(while 条件:
    语句)PYDATA7zX") },
            { W(u8R"PYDATA7zX(for)PYDATA7zX"), W(u8R"PYDATA7zX(for x in 序列:
    语句)PYDATA7zX") },
            { W(u8R"PYDATA7zX(range)PYDATA7zX"), W(u8R"PYDATA7zX(range(起,止,步长))PYDATA7zX") },
            { W(u8R"PYDATA7zX(控制)PYDATA7zX"), W(u8R"PYDATA7zX(break 结束；continue 跳过本次)PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(函数)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(定义)PYDATA7zX"), W(u8R"PYDATA7zX(def 函数名(参数):
    ...
    return 结果)PYDATA7zX") },
            { W(u8R"PYDATA7zX(默认参数)PYDATA7zX"), W(u8R"PYDATA7zX(def f(x, y=10): ...)PYDATA7zX") },
            { W(u8R"PYDATA7zX(多返回值)PYDATA7zX"), W(u8R"PYDATA7zX(return a, b)PYDATA7zX") },
            { W(u8R"PYDATA7zX(可变参数)PYDATA7zX"), W(u8R"PYDATA7zX(def f(*args, **kwargs): ...)PYDATA7zX") },
            { W(u8R"PYDATA7zX(匿名函数)PYDATA7zX"), W(u8R"PYDATA7zX(lambda x: x * 2)PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(容器)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(列表)PYDATA7zX"), W(u8R"PYDATA7zX(lst = [1, 2, 3]；append/pop/remove/len)PYDATA7zX") },
            { W(u8R"PYDATA7zX(元组)PYDATA7zX"), W(u8R"PYDATA7zX(t = (1, 2, 3)  不可修改)PYDATA7zX") },
            { W(u8R"PYDATA7zX(集合)PYDATA7zX"), W(u8R"PYDATA7zX(s = {1, 2, 3}  自动去重；& | -)PYDATA7zX") },
            { W(u8R"PYDATA7zX(字典)PYDATA7zX"), W(u8R"PYDATA7zX(d = {"k": "v"}；d["k"]；items())PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(文件)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(读)PYDATA7zX"), W(u8R"PYDATA7zX(with open("a.txt","r",encoding="UTF-8") as f: f.read())PYDATA7zX") },
            { W(u8R"PYDATA7zX(覆盖写)PYDATA7zX"), W(u8R"PYDATA7zX(open("a.txt","w",encoding="UTF-8"))PYDATA7zX") },
            { W(u8R"PYDATA7zX(追加)PYDATA7zX"), W(u8R"PYDATA7zX(open("a.txt","a",encoding="UTF-8"))PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(异常)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(捕获)PYDATA7zX"), W(u8R"PYDATA7zX(try:
    ...
except Exception as e:
    print(e))PYDATA7zX") },
            { W(u8R"PYDATA7zX(完整结构)PYDATA7zX"), W(u8R"PYDATA7zX(try / except / else / finally)PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(模块与包)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(导入)PYDATA7zX"), W(u8R"PYDATA7zX(import 模块；from 模块 import 内容)PYDATA7zX") },
            { W(u8R"PYDATA7zX(别名)PYDATA7zX"), W(u8R"PYDATA7zX(import 模块 as 别名)PYDATA7zX") },
            { W(u8R"PYDATA7zX(安装)PYDATA7zX"), W(u8R"PYDATA7zX(pip install 包名)PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(面向对象)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(类与对象)PYDATA7zX"), W(u8R"PYDATA7zX(class 类名:
    def __init__(self, x):
        self.x = x)PYDATA7zX") },
            { W(u8R"PYDATA7zX(私有)PYDATA7zX"), W(u8R"PYDATA7zX(self.__name（外部不能直接访问）)PYDATA7zX") },
            { W(u8R"PYDATA7zX(继承)PYDATA7zX"), W(u8R"PYDATA7zX(class 子类(父类):)PYDATA7zX") },
            { W(u8R"PYDATA7zX(调父类)PYDATA7zX"), W(u8R"PYDATA7zX(super().方法())PYDATA7zX") },
        } },
        { W(u8R"PYDATA7zX(高级)PYDATA7zX"), {
            { W(u8R"PYDATA7zX(装饰器)PYDATA7zX"), W(u8R"PYDATA7zX(@装饰器名 放在函数定义上一行)PYDATA7zX") },
            { W(u8R"PYDATA7zX(线程)PYDATA7zX"), W(u8R"PYDATA7zX(threading.Thread(target=函数, args=(...)))PYDATA7zX") },
            { W(u8R"PYDATA7zX(正则)PYDATA7zX"), W(u8R"PYDATA7zX(re.findall(r"\d+", s))PYDATA7zX") },
            { W(u8R"PYDATA7zX(JSON)PYDATA7zX"), W(u8R"PYDATA7zX(json.dumps(obj) / json.loads(s))PYDATA7zX") },
        } },
    };
    return v;
}
