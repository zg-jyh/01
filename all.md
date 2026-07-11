# 第一章git

## 1.1 git简介

>简单来说，Git 是一个开源的分布式版本控制系统，由 Linux 的创始人 Linus  于 2005 年开发，用于高效地管理从小型到超大型项目的版本。
>它的核心功能是记录文件内容的变化，让你可以随时回溯到任何一个历史版本。你可以把它想象成一个功能强大的“时间机器”和“协同工作平台”，不仅适用于程序代码，也适用于任何需要追踪修改的文件

## 1.2 git安装

推荐通过**官方安装包**进行安装。

1. **下载安装包**：访问 Git 官网 https://git-scm.com/downloads，网站会自动识别系统，点击 “**Download for Windows**” 下载 `.exe` 文件。
2. **运行安装**：双击下载的安装包，一路点击 “Next”。
3. **关键配置**（保持默认通常即可）：
   - **选择默认编辑器**：建议选一个你熟悉的，比如 **Visual Studio Code** 或 **Notepad++**，Vim 对新手可能不太友好。
   - **调整 PATH 环境变量**：推荐选择 “**Use Git from the Windows Command Prompt**”，这样可以在 CMD 或 PowerShell 中直接使用 Git 命令。
   - **换行符处理**：保持默认的 “**Checkout Windows-style, commit Unix-style line endings**” 即可。
4. **验证安装**：安装完成后，在任意位置右键选择 “**Git Bash Here**” 或打开 cmd，输入 `git --version`，如果看到版本号（如 `git version 2.x.x`）就说明成功了。

> **小提示**：如果你的电脑是 Windows 10/11，也可以尝试通过包管理器 `winget` 或 `choco` 来安装。

## 1.3 git的一些使用

### 1.3.1推送到仓库中

```
git init  #创建本地仓库（初始化）
git add * #将目录全部文件保存在仓库的暂存区中
git commit -m"#输入的内容"
git remote all origin #(网址)  #与仓库建立连接
git push origin master #推送到仓库中
```
### 1.3.2克隆项目到本地

```
git clone  #(地址)  #复制仓库到本地
```
### 1.3.3分支
```
git branch #(名称)  #创建分支
git branch  #查看分支
git  checkout #(分支名)   #切换已存在分支
```

### 1.3.4其他的一些使用
```
git log --oneeline #查看每一次传输的ID
git reset --hard ID #回滚到指定ID
git remote set-url origin #(仓库地址)  #换一个远程地址
git rm --cached #(....)  #删除索引中的记录
git add #(文件夹名)/  #添加文件夹
```

# 第二章QT

## 2.1QT简介

**Qt 是一个跨平台的 C++ 图形用户界面（GUI）应用程序开发框架**。它由挪威 Trolltech 公司于 1991 年开发，因其“一次编写，多处运行”的特性而闻名。

你可以用它来开发运行在 **Windows、Linux、macOS、Android、iOS** 等各种主流操作系统上的软件。许多知名软件，如 WPS Office、Skype、Google Earth 以及 Linux 的 KDE 桌面环境，都是基于 Qt 开发的。

**主要优势：**

- **跨平台性**：编写一套代码，可以编译部署到多个平台，极大降低开发成本。
- **功能全面**：它不仅是 GUI 框架，还提供了网络、数据库、多媒体等丰富的功能模块。
- **开发高效**：官方提供了一站式的集成开发环境 **Qt Creator**，内置可视化界面设计器，支持拖拽式开发，非常直观。

## 2.2 QT安装

#### Windows 系统

- **下载安装器**：访问 Qt 官网 https://www.qt.io/download，下载 Windows 版的在线安装器（`qt-unified-windows-x86-online.exe`）。
- **运行并登录**：双击运行安装器，可能需要注册并登录 Qt 账户。
- **选择组件 (关键步骤)**：
  - **Qt 版本**：选择你需要的 Qt 库版本，通常选最新的稳定版。
  - **编译器**：如果只是学习，推荐选择 **MinGW** 编译器，它是开源的，开箱即用。如果要用 Visual Studio 开发，则选择对应的 **MSVC** 编译器。
  - **开发工具**：务必勾选 **Qt Creator** IDE。
- **完成安装**：选择安装路径（建议路径不要包含中文或空格），然后等待下载安装完成。
- **验证**：打开 Qt Creator，新建一个“Qt Widgets Application”项目，如果能成功编译并运行，就说明安装成功了。

> ** 提高下载速度**：国内用户若下载缓慢，可以在安装器启动时，通过命令行添加参数指定国内镜像源，例如：
>
> bash
>
> ```
> qt-unified-windows-x86-online.exe --mirror https://mirrors.tuna.tsinghua.edu.cn/qt/
> ```
>
> 常用的国内镜像源有清华大学、中科大、腾讯云等。

## 2.3 QT项目的创建

![image-20260711173827178](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260711173827178.png)

这是主界面，创建项目要先点击“New Project"

![image-20260711174137406](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260711174137406.png)

此时需要说明一些事情：

### 2.3.1 模板说明


| 模板名称                               | 通俗解释                                                     |
| :------------------------------------- | :----------------------------------------------------------- |
| **QtWidgetsApplication**               | **经典桌面软件模板**。使用“老派”但最成熟、最稳定的 C++ 控件库开发窗口程序。适合做传统企业软件、工具类应用。 |
| **QtConsoleApplication**               | **纯黑框控制台程序**。没有窗口，只有命令行输入输出。适合写后台脚本、算法测试、学习 C++ 语法。 |
| **QtQuickApplication**                 | **现代炫酷界面模板**（基础版）。使用 Qt Quick（QML 语言）开发，适合做触摸屏、手机 App、动态动画效果。 |
| **QtQuickControls2Application**        | **现代炫酷界面模板**（进阶版）。在 QtQuick 基础上内置了更多官方样式的控件（按钮、列表等），界面更规范，适合做移动端或嵌入式。 |
| **QtQuickControlsApplication**（旧版） | 与上面类似，但用的是旧版 Controls 1 模块，目前已不推荐新项目使用。 |
| **QtCanvas3DApplication**              | **3D 渲染模板**。用来在 Qt 程序里嵌入 3D 图形（类似 WebGL），适合做数据可视化、3D 建模工具。 |

这里我们目前选择第一种

![image-20260711174945170](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260711174945170.png)

然后跳转到这个页面，此时根据自己情况合理选择

![image-20260711194035786](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260711194035786.png)

此时会选择这个，此时又要说明一些事情：

### 2.3.2 基类说明

### 1. QMainWindow（主窗口——带“装修”的大房子）

- **形象比喻**：一套**带菜单栏、工具栏和状态栏**的完整房子。
- **特点**：它自带了一套“骨架”，顶部可以放菜单（文件、编辑等），中间可以放工具栏（图标按钮），底部可以显示状态信息（如“就绪”、“加载中”）。
- **最适合**：做软件的**主界面**，比如记事本、浏览器、PS 这类功能复杂的桌面应用。
- **新手注意**：它本身自带布局，你不能直接把控件（按钮）拖到最中间的空地上，得先放一个“中央控件”（Central Widget）才能开始摆放按钮。

### 2. QWidget（空白窗口——什么都能装的“空地”）

- **形象比喻**：一块**完全空白的空地**，没有任何预设的菜单或工具栏。
- **特点**：它是最基础、最纯粹的窗口，不带任何“装修”。你可以在这块空地上随意摆放按钮、输入框、表格，完全由你自定义布局。
- **最适合**：作为**其他复杂窗口的“容器”**，或者做一个**风格极简的自定义窗口**。如果你不确定选哪个，选它最通用，因为它能演变成任何形态。
- **新手注意**：这是**默认推荐**的选项，也是最灵活的基础类。新建项目时如果只想显示一个带按钮的普通窗口，就选它。

### 3. QDialog（对话框——有“确定/取消”按钮的弹窗）

- **形象比喻**：一个**带有“确定”和“取消”按钮**的临时小房间。

- **特点**：它天生就是为了**短暂交互**而设计的。比如你点“打开文件”，弹出的那个选择文件的小窗口就是对话框。它默认支持模态（弹出来时，后面的主窗口点不了），并且自带按钮布局。

- **最适合**：做**登录框、设置界面、消息提示、文件选择器**等需要用户临时确认的弹窗。

- **新手注意**：它通常不是软件的主界面，而是作为辅助窗口出现。如果你不小心把主界面做成对话框，点“确定”窗口就关了，那程序就退出了。

  之后继续点击即可

## 2.4 QT项目结构的分析

![image-20260711194446885](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260711194446885.png)

这是初始的样子

其中，.pro文件中主要是应用名称的定义和模块的定义

## 2.5 QT图形界面的设置以及按钮
以下给出一个示例代码：
```
#include "widget.h"
#include"qpushbutton.h"
#include<iostream>
Widget::Widget(QWidget *parent)
    : QWidget(parent)
{   this->setWindowTitle("just play");
    this->resize(1000,1000);
    QPushButton *p=new QPushButton("点我",this);
    p->setGeometry(456,564,100,30);
    connect(p,&QPushButton::clicked,this,&Widget::close);
}
void Widget::after(){
    std::cout<<"这里什么也没有";
}

Widget::~Widget()
{

}
```
### 2.5.1 基本概念和关系
####  一个生动的比喻（先看全局）

- **窗体 (Widget)** = **餐厅的墙壁和地基**（承载一切的空间）。
- **控件对象 (Buttons, Inputs)** = **餐桌、服务员、收银台**（真正干活的实体）。
- **布局对象 (Layout)** = **餐厅的“智能装修总监”**（当你拉伸墙壁，它自动把餐桌摆齐，不用你手动挪）。
- **事件 (Event)** = **顾客敲门、下雨、停电**（外部物理世界发生的事情）。
- **信号与槽 (Signal & Slot)** = **智能感应系统**（顾客一踩到地垫（信号），自动开门（槽）；按钮一按（信号），结账打印小票（槽））。
```
  窗体 (QWidget)                           <-- 最大的容器
   |
   +-- 布局对象 (QVBoxLayout)            <-- 布局管理器（隐形管家）
   |     |
   |     +-- 控件A: 标签 (QLabel)       <-- 具体的零件
   |     +-- 控件B: 输入框 (QLineEdit)  <-- 具体的零件
   |     +-- 控件C: 按钮 (QPushButton)  <-- 具体的零件
   |
   +-- 事件循环 (Event Loop)             <-- 一直在监听：鼠标动了吗？键盘按了吗？
          |
          +-- 点击按钮 -> 产生事件 -> 发射 clicked() 信号
                |
                +-- connect() -> 执行你的槽函数
```
####  窗体 (Widget)

- **是什么**：所有可见界面的**老祖宗**（基类是 `QWidget`）。你创建的空窗口、对话框、甚至一个按钮，本质上都是 `QWidget`。
- **职责**：提供画布、接收鼠标键盘事件、设置背景颜色和大小。它是所有控件的**大容器**。

####  控件对象 (Widget / Control)

- **是什么**：窗体的**具体零件**。比如 `QPushButton`（按钮）和 `QLineEdit`（输入框）。
- **特点**：它们也都继承自 `QWidget`，所以**按钮本身也是一个“小窗体”**（可以有自己的颜色、大小、事件）。

####   布局对象 (Layout)

- **是什么**：**看不见、摸不着**的管理器（基类 `QLayout`）。它不显示在屏幕上，只负责计算。
- **职责**：当窗体大小改变时，自动调用内部算法，重新计算所有控件的 `geometry`（位置和大小）。**它彻底取代了之前用的 `setGeometry`**。

####   事件 (Event)

- **是什么**：操作系统或系统底层发来的**实时通知**。比如鼠标按下（`mousePressEvent`）、键盘敲击（`keyPressEvent``）、窗口关闭（`closeEvent`）。
- **流向**：从系统 -> Qt 内核 -> 派发给具体的控件。

####  信号与槽 (Signal & Slot)

- **是什么**：Qt 最核心的**通信机制**。
- **信号 (Signal)**：控件在特定时刻发出的“广播”。比如按钮被松开的瞬间，它就会广播 `clicked()`。
- **槽 (Slot)**：一个普通的 C++ 函数，用来**响应**信号。比如 `after()` 就是槽。
- **连接 (connect)**：相当于拉了一根“信号线”，把 `clicked()` 和 `after()` 绑在一起。
>当窗口对象被杀死时，他的所有子对象（即按钮，控件对象等）都会被杀死

### 2.5.2 窗口的一些设置代码

这里以widget作为例子

窗口的设置有：标题，大小，图标（目前先介绍前面两个）

>需要注意的是，窗口的设置都在窗口对象的构造函数中
```
this->setWindowTitle("just play");#设置窗口名称
this->resize(1000,1000);#设置窗口的大小
```

![image-20260711225427024](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260711225427024.png)

效果如上

#### 2.5.3 按钮的基本设置和操作
```
#include"qpushbutton.h"
#include<iostream>
Widget::Widget(QWidget *parent)
    : QWidget(parent)
{   this->setWindowTitle("just play");
    this->resize(1000,1000);
    QPushButton *p=new QPushButton("点我",this);
    p->setGeometry(456,564,100,30);
    connect(p,&QPushButton::clicked,this,&Widget::close);
}
```

在上述代码可以知道，创建一个按钮对象需要引入头文件”qpushbutton.h“

在构造一个按钮对象并初始化时，一般选择用**new**来创建，原因同new与直接创建一样，在构造函数结束后，直接创建的对象会死亡，而分配在堆内存中的则不会。此外创建时一定要指明”父类对象“

setGeometry()函数从左到右依次传递的参数为，在窗口（父类）的X轴坐标，y轴坐标，按钮的宽，按钮的高。除了这种方法以外，也有其他的办法可以进行设置，如下
```
#第一种写法
QPushButton* button = new QPushButtonO
button->setParent (this);#指定“父类对象”
button->setText("保存");#指定按钮的名称
button->move (200,200);#指定按钮的位置
button->setFixedsize(400,200);#指定按钮的大小并且固定为该大小不可变动
#第二种写法
QPushButton* button = new QPushButton("保存",this);
button->move(200,200);
button->setFixedsize(400,200);
```

这时结果如下：

![image-20260711230944923](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260711230944923.png)

但是此时点击按钮不会有任何反应，怎么样才会有呢？

#### 2.5.3 信号槽简介

从前面的介绍就可以知道怎么样才会有了

在connect()函数中，从左往右的参数依次为：connect(发送者, &发送者类::信号, 接收者, &接收者类::槽函数);

在上述示例代码中的结果运行后按钮就是直接关闭窗口。
