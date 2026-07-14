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
git remote all origin（本质上一个名称，该名称代表后面网址） #(网址)  #与仓库建立连接
git push origin master #推送到仓库中
# 强制推送，直接用本地的覆盖远程
git push -f origin #（网址名）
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
git status #查看目前仓库文件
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

# 第三章 在QT中运用UI界面进行设置并且编写小型项目计算机

## 3.1 UI界面

![image-20260712192143250](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260712192143250.png)

在第二章的代码中，创建项目时我们是没有勾选“创建界面”这一选项的。勾上会有什么呢？

![image-20260712192335793](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260712192335793.png)

可以发现仅仅多了一个.ui文件，这个文件可以双击打开。打开后就会像下面这样：

![image-20260712192451674](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260712192451674.png)

此时我们设计界面时便可按照这个来进行设计。只需从左侧拖动对象到右边即可，右键对象可以直接用设定好的一些信号，从而来编写槽。上述文件是设计的一个打开文件的小项目，里面涉及到的对象有label，push button和line edit。

右下角可以设置界面大小这些，以及字体大小。
>当然，这样不是说之前学的就没什么用了，实际上，之前学的代码仍有相当大的用处。

下面给出示例代码：
```
#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_pushButton_clicked()
{
    QString user=ui->lineEdit->text();
    QProcess *p=new QProcess(this);
    p->start(user);
}

void Widget::on_pushButton_2_clicked()
{
    this->close();
}
```

可以发现自己拖动时的对象和建立的信号槽都会在里面有所体现

对于里面涉及到了一些新的没见过的类及其成员函数。下面给出说明：

### 3.1.1 QString类

#### 1. 查找与定位（找运算符、找位置）

| 函数                       | 说明                                                       | 用法示例                          |
| :------------------------- | :--------------------------------------------------------- | :-------------------------------- |
| **`indexOf(str)`**         | 查找子串第一次出现的位置（索引从 0 开始），找不到返回 -1。 | `int pos = str.indexOf('+');`     |
| **`contains(str)`**        | 判断是否包含某个子串，返回 `true` 或 `false`。             | `if(str.contains('+'))`           |
| **`lastIndexOf(str)`**     | 从末尾开始往前找（适合处理连续运算）。                     | `int pos = str.lastIndexOf('+');` |
| **`count()` / `length()`** | 返回字符串的长度（字符个数）。                             | `int len = str.length();`         |

------

#### 2. 截取与裁剪（提取数字）

找到运算符位置后，用这些函数把左边的 `"12"` 和右边的 `"34"` 切出来。

| 函数               | 说明                                                     | 用法示例                                       |
| :----------------- | :------------------------------------------------------- | :--------------------------------------------- |
| **`left(n)`**      | 从左边取 `n` 个字符。                                    | `QString leftStr = str.left(pos);`             |
| **`right(n)`**     | 从右边取 `n` 个字符。                                    | `QString rightStr = str.right(len - pos - 1);` |
| **`mid(pos, n)`**  | 从 `pos` 位置开始取 `n` 个字符（`n` 可省略，取到末尾）。 | `QString rightStr = str.mid(pos + 1);`         |
| **`trimmed()`**    | 去掉字符串首尾的空格。                                   | `str.trimmed();`                               |
| **`simplified()`** | 去掉首尾空格，并把中间连续空格合并成一个。               | 输入 `" 12 + 34 "` → 变成 `"12 + 34"`          |

------

#### 3. 类型转换

你在上一个问题里问的就是这组，计算器必须靠它们把文字变成数字，再把数字变回文字。

| 函数                       | 说明                                      | 用法示例                             |
| :------------------------- | :---------------------------------------- | :----------------------------------- |
| **`toDouble(bool \*ok)`**  | 转成 `double` 浮点数，`ok` 标记是否成功。 | `double num = str.toDouble(&ok);`    |
| **`toInt(bool \*ok)`**     | 转成 `int` 整数。                         | `int num = str.toInt(&ok);`          |
| **`QString::number(num)`** | **静态函数**，把数字转成 `QString`。      | `QString s = QString::number(3.14);` |
| **`setNum(num)`**          | 成员函数，把数字存入字符串（用法类似）。  | `str.setNum(3.14);`                  |

------

#### 4. 修改与清理

当用户按“退格”或“清空”时，需要用这些函数操作输入框里的文字。

| 函数                         | 说明                                         | 用法示例                    |
| :--------------------------- | :------------------------------------------- | :-------------------------- |
| **`append(str)`**            | 在末尾追加字符串。                           | `str.append("5");`          |
| **`prepend(str)`**           | 在开头插入字符串。                           | `str.prepend("-");`         |
| **`remove(pos, n)`**         | 从 `pos` 位置删除 `n` 个字符。               | `str.remove(0, 1);`         |
| **`replace(pos, n, after)`** | 从 `pos` 位置开始，将 `n` 个字符替换为新串。 | `str.replace(2, 1, "*");`   |
| **`clear()`**                | 清空字符串（变成空串）。                     | `str.clear();`              |
| **`isEmpty()`**              | 判断是否为空串（长度为 0）。                 | `if(str.isEmpty()) return;` |

------

#### 5. 几个额外的实用锦囊

- **`split(separator)`**：按分隔符拆分成字符串列表。
  如果你想支持 `"12+34+56"` 连续加法，可以用 `QStringList list = str.split('+');`，一次性得到所有数字。
- **`arg()`**：用于文本格式化，比如 `QString("结果是 %1").arg(result)`。
- **`toLower()` / `toUpper()`**：大小写转换（如果你后面做进制转换输入字母时有用）。



### 3.1.2QLineEdit 类：单行文本输入框

`QLineEdit` 是你界面上的那个输入框 (`lineEdit`)，它的主要功能就是让用户输入和编辑单行文本。

#### 构造函数

用于创建对象：

- `QLineEdit(QWidget *parent = nullptr)`
- `QLineEdit(const QString &contents, QWidget *parent = nullptr)`

#### 常用成员函数

这些都是你之后可能会频繁用到的：

- **获取/设置文本**：
  - `QString text() const`：获取输入框中的文本。
  - `void setText(const QString &)`：设置输入框的文本。
  - `void insert(const QString &)`：在光标位置插入文本。
  - `QString displayText() const`：获取当前显示的文本（对密码框等有用）。
- **选择/编辑文本**：
  - `void selectAll()`：全选文本。
  - `void setSelection(int start, int length)`：选中指定范围的文本。
  - `bool hasSelectedText() const`：判断是否有文本被选中。
  - `void cut()` / `void copy()` / `void paste()`：对选中的文本进行剪切、复制、粘贴。
  - `void backspace()`：删除光标前的一个字符。
- **占位符**：
  - `void setPlaceholderText(const QString &)`：设置输入框为空时显示的灰色提示文字。
- **信号**（常用）：
  - `void textChanged(const QString &text)`：文本内容**每次变化**时都会触发。
  - `void textEdited(const QString &text)`：文本被**用户编辑**时触发（通过程序修改不会触发）。
  - `void returnPressed()`：用户在输入框中按下**回车键**时触发。

> 在代码中，`QString user = ui->lineEdit->text();` 这行就用到了 `text()` 函数，来获取用户在输入框中输入的内容。

### 3.1.3 QProcess 类：启动外部程序

`QProcess` 就像一个“万能启动器”，可以让你在Qt程序中**启动另一个程序**（如记事本、浏览器）或执行系统命令（如 `dir`, `ls`）。它可以与这个新程序进行交互，比如读取它的输出信息。

#### 构造函数

- `QProcess(QObject *parent = nullptr)`

#### 核心成员函数

在 `on_pushButton_clicked()` 函数中，你只用到了 `start()`，但这只是它能力的冰山一角。

- **启动与状态**：
  - `void start(const QString &program, const QStringList &arguments)`：启动外部程序。
  - `void start(const QString &command)`：启动一个命令。
  - `QProcess::ProcessState state() const`：获取进程当前状态（未运行、正在启动、运行中）。
  - `void kill()`：强制终止进程。
  - `void terminate()`：尝试正常终止进程。
  - `bool waitForFinished(int msecs = 30000)`：阻塞等待进程结束。
- **输入/输出交互**（`QProcess` 继承自 `QIODevice`）：
  - `void write(const QByteArray &data)`：向进程的标准输入写入数据。
  - `QByteArray readAllStandardOutput()`：读取进程的标准输出（即程序打印到屏幕的内容）。
  - `QByteArray readAllStandardError()`：读取进程的错误输出。
- **信息获取**：
  - `qint64 processId() const`：获取进程的ID。
  - `int exitCode() const`：获取进程的退出代码。
  - `QProcess::ExitStatus exitStatus() const`：获取进程的退出状态（正常退出或崩溃）。
- **信号**（常用）：
  - `void started()`：进程成功启动时触发。
  - `void finished(int exitCode, QProcess::ExitStatus exitStatus)`：进程结束时触发。
  - `void errorOccurred(QProcess::ProcessError error)`：发生错误时触发。
  - `void readyReadStandardOutput()`：有标准输出可读时触发。
  - `void readyReadStandardError()`：有错误输出可读时触发。
  
  ## 3.2 小型计算器的编写
  
  ### 3.2.1 思路整理
  
  首先编写计算器时，我首先考虑界面，这个很简单，我们也看过许多这里不多赘述。其次是如何实现计算。
  
  需要理清楚的是，用户首先输入的基本上都是字符串，所以我们要进行一个转化，转化函数在上文有所提到，在QString类中有，不多阐述了。然后呢？我们也需要识别运算符来进行运算。但是问题又来了，识别和转化必然不在一个函数内，用普通变量声明自然不行，如果申请内存空间的话，后面连续加减不一定行，那怎么办呢？这里笔者给出自己的思路：声明一个静态数组和一个静态变量来记录识别的空间和数字的个数，对于运算符也是同理。在每次按下运算符时进行字符转化，然后再按下等于时识别记录的符合和字符来进行计算并在最后得出结果。
  
  除此以外，还要考虑用户在使用时会出现的一些异常行为进行检测和处理。
  
  ### 3.2.2 界面的设计
  
  ![image-20260712205827607](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260712205827607.png)
  
  

我设计成这样，但是一个一个地点并且绑定信号槽确实有点枯燥乏味，如同下面这样：
```
void Widget::on_pushButton_1_clicked()
{
    ui->lineEdit->insert("1");
}

void Widget::on_pushButton_2_clicked()
{
    ui->lineEdit->insert("2");
}

void Widget::on_pushButton_3_clicked()
{
    ui->lineEdit->insert("3");
}

void Widget::on_pushButton_4_clicked()
{
    ui->lineEdit->insert("4");
}

void Widget::on_pushButton_5_clicked()
{
    ui->lineEdit->insert("5");
}

void Widget::on_pushButton_6_clicked()
{
    ui->lineEdit->insert("6");
}

void Widget::on_pushButton_7_clicked()
{
    ui->lineEdit->insert("7");
}

void Widget::on_pushButton_8_clicked()
{
    ui->lineEdit->insert("8");
}

void Widget::on_pushButton_9_clicked()
{
    ui->lineEdit->insert("9");
}

void Widget::on_pushButton_0_clicked()
{
    ui->lineEdit->insert("0");
}
```

为此，我们有一些特殊的解决方式。

我们来看下面这一段代码：
```
void Widget::onDigitButtonClicked()
{
    QPushButton *clickedBtn = qobject_cast<QPushButton*>(sender());
    if (!clickedBtn) return;
    QString digit = clickedBtn->text();
    ui->lineEdit->insert(digit);
}
void Widget::setupDigitButtons()
{
    QList<QPushButton*> allButtons = this->findChildren<QPushButton*>();
    for (QPushButton *btn : allButtons) {
        bool isNumber;
        btn->text().toInt(&isNumber);
        if (isNumber) {
            connect(btn, &QPushButton::clicked, this, &Widget::onDigitButtonClicked);
        }
    }
}
```

这里面也涉及到一些陌生的类，但目前我们先不讨论这个。这一段代码就把所以的数字绑在一个信号槽上面，并且可以根据信号源来改变自己的反应。下面来详细解释一下：

首先onDigitButtonClicked是一个槽函数，里面定义了对于信号源的信号槽。sender是QObject里面的函数，用于返回信号源的指针，可以看到这个指针也进行了一个数据的转换。此后的text()函数会返回按钮的文本，这是判断按钮是数字还是运算符的重要依据。

对于setupDigitButtons函数，首先QList是一个类似与vector的容器模板，findChildren则用来寻找this中相关的对象，其**函数原型如下：**：

cpp

```
QList<T> QObject::findChildren(const QString &name = QString(), 
                               Qt::FindChildOptions options = Qt::FindChildrenRecursively) const
```





**参数解析**：

1. **模板参数 `<T>`**：指定你要查找的对象类型，比如 `QPushButton*`、`QLineEdit*` 等。
2. **`name`**：可选参数，用于按对象的 `objectName` 进行精确查找。如果留空，则返回所有该类型的子对象。
3. **`options`**：查找选项，决定是只查直接子对象，还是递归查找所有后代。
   - `Qt::FindDirectChildrenOnly`：只查找直接子对象。
   - `Qt::FindChildrenRecursively`：递归查找所有子对象（**默认值**）。

但是找到之后里面还混有运算符，所以里面进行了筛选，在for循环中把运算符这些筛了出去。之后把与其信号槽连接起来就行了。

类似的，对于运算符我们同样可以这样做，这里我们给出完整的代码：
```
#include "widget.h"
#include "ui_widget.h"
#include<string>
static int cou_num=0;
static double num[100];
static int cou_op=0;
static QChar op[100];
Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);
    setupDigitButtons();
    find_oper();
}

Widget::~Widget()
{
    delete ui;
}
void resetCalculator()
{
    cou_num = 0;
    cou_op = 0;
}
static double getCurrentNumberFromLineEdit(QLineEdit *lineEdit)
{
    QString expr = lineEdit->text();
    if (expr.isEmpty()) return 0.0;
    int lastOpPos = -1;
    int pos;
    pos = expr.lastIndexOf('+'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('-'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('*'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('/'); if (pos > lastOpPos) lastOpPos = pos;

    QString numStr;
    if (lastOpPos == -1)
        numStr = expr;
    else
        numStr = expr.mid(lastOpPos + 1).trimmed();

    bool ok;
    double val = numStr.toDouble(&ok);
    return ok ? val : 0.0;
}
void Widget::onDigitButtonClicked()
{
    QPushButton *clickedBtn = qobject_cast<QPushButton*>(sender());
    if (!clickedBtn) return;
    QString digit = clickedBtn->text();
    ui->lineEdit->insert(digit);
}
void Widget::setupDigitButtons()
{
    QList<QPushButton*> allButtons = this->findChildren<QPushButton*>();
    for (QPushButton *btn : allButtons) {
        bool isNumber;
        btn->text().toInt(&isNumber);
        if (isNumber) {
            connect(btn, &QPushButton::clicked, this, &Widget::onDigitButtonClicked);
        }
    }
}
void Widget::find_oper()
{
    QList<QPushButton*> allButtons = this->findChildren<QPushButton*>();
    for (QPushButton *btn : allButtons) {
        QString text = btn->text();
        if (text == "+" || text == "-" || text == "*" || text == "/") {
            connect(btn, &QPushButton::clicked, this, &Widget::onopclicked);
        }
    }
}
void Widget::onopclicked()
{
    QPushButton *clickedBtn = qobject_cast<QPushButton*>(sender());
    if (!clickedBtn) return;
    double curNum = getCurrentNumberFromLineEdit(ui->lineEdit);
    num[cou_num] = curNum;
    cou_num++;
    QString opText = clickedBtn->text();
    op[cou_op] = opText[0];
    cou_op++;
    ui->lineEdit->insert(opText);
}

void Widget::on_pushButton_back_clicked()
{
    QString user = ui->lineEdit->text();
        if (user.isEmpty()) return;
         QChar lastChar =user[user.length() - 1];
        if (lastChar == '+' || lastChar == '-' || lastChar == '*' || lastChar == '/') {
            if (cou_num > 0 && cou_op > 0) {
                cou_num--;
                cou_op--;
            }
            ui->lineEdit->backspace();
        } else {
            ui->lineEdit->backspace();
        }
}
void Widget::on_pushButton_c_clicked()
{
    QString use=ui->lineEdit->text();
    use.clear();
    ui->lineEdit->setText(use);
    resetCalculator();
}
void Widget::on_pushButton_equall_clicked()
{
    QString expr = ui->lineEdit->text();
    if (expr.isEmpty()) return;
    int lastOpPos = -1;
    int pos;
    pos = expr.lastIndexOf('+'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('-'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('*'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('/'); if (pos > lastOpPos) lastOpPos = pos;
    if (lastOpPos == -1) {
        return;
    }
    QString lastNumStr = expr.mid(lastOpPos + 1).trimmed();
    if (lastNumStr.isEmpty()) {
        return;
    }

    bool ok;
    double lastNum = lastNumStr.toDouble(&ok);
    if (!ok) {
        ui->lineEdit->setText("错误");
        resetCalculator();
        return;
    }
    num[cou_num] = lastNum;
    cou_num++;
    int i = 0;
    while (i < cou_op) {
        if (op[i] == '*' || op[i] == '/') {
            double left = num[i];
            double right = num[i + 1];
            double result;

            if (op[i] == '*') {
                result = left * right;
            } else { // 除法
                if (right == 0.0) {
                    ui->lineEdit->setText("除数不能为0");
                    resetCalculator();
                    return;
                }
                result = left / right;
            }
            num[i] = result;
            for (int j = i + 1; j < cou_num - 1; ++j) {
                num[j] = num[j + 1];
            }
            cou_num--;
            for (int j = i; j < cou_op - 1; ++j) {
                op[j] = op[j + 1];
            }
            cou_op--;


        } else {
            i++;
        }
    }
    double result = num[0];
    for (int i = 0; i < cou_op; ++i) {
        if (op[i] == '+') {
            result += num[i + 1];
        } else if (op[i] == '-') {
            result -= num[i + 1];
        }
    }
    ui->lineEdit->setText(QString::number(result, 'f', 2));
    resetCalculator();

}
```

其中对于加减乘除进行了如上的操作，其基本符合最开始的思路，并且针对一些异常情况进行了处理。

### 3.2.3 里面涉及的类的知识

### `QList` 常用成员函数

`findChildren` 返回的是一个 `QList` 列表，因此掌握 `QList` 的常用操作至关重要。`QList` 是 Qt 中最常用的动态数组容器。

**常用函数分类表**：

| 分类         | 函数                 | 说明                                           |
| :----------- | :------------------- | :--------------------------------------------- |
| **添加元素** | `append(value)`      | 在列表末尾添加一个元素。                       |
|              | `prepend(value)`     | 在列表头部添加一个元素。                       |
|              | `insert(i, value)`   | 在索引 `i` 的位置插入一个元素。                |
| **访问元素** | `[i]` 或 `at(i)`     | 访问索引 `i` 的元素。                          |
|              | `first()`            | 访问第一个元素，**列表必须非空**。             |
|              | `back()`             | 访问最后一个元素，**列表必须非空**。           |
| **删除元素** | `removeAt(i)`        | 删除索引 `i` 的元素。                          |
|              | `removeFirst()`      | 删除第一个元素。                               |
|              | `removeLast()`       | 删除最后一个元素。                             |
|              | `clear()`            | 删除所有元素。                                 |
| **查询信息** | `size()` / `count()` | 返回列表中元素的个数。                         |
|              | `isEmpty()`          | 如果列表为空，返回 `true`。                    |
|              | `contains(value)`    | 如果列表包含 `value`，返回 `true`。            |
|              | `indexOf(value)`     | 返回 `value` 第一次出现的索引，未找到返回 -1。 |

### `QObject` 常用成员函数

`QObject` 是 Qt 对象模型的核心，几乎所有重要的类（包括 `QWidget`）都继承自它。除了 `findChildren`，它还有很多常用功能：

| 函数                               | 说明                                                         |
| :--------------------------------- | :----------------------------------------------------------- |
| `objectName()` / `setObjectName()` | 获取/设置对象的名称，常用于 `findChild` 和 `findChildren` 的查找。 |
| `inherits(className)`              | 检查一个对象是否继承自某个类。                               |
| `isWidgetType()`                   | 快速检查对象是否是一个窗口部件（Widget），比 `inherits()` 更快。 |
| `deleteLater()`                    | 安全地删除一个对象，在当前事件循环结束后才执行删除。         |
| `connect()` / `disconnect()`       | 建立/断开信号与槽的连接。                                    |
| `sender()`                         | 在槽函数中，获取发射信号的对象的指针。                       |
| `children()`                       | 返回一个包含所有**直接**子对象的列表。                       |

# 第四章 QT中的定时启动和文件操作

## 4.1 定时启动

在生活中有时会有那种弹窗广告几秒换一次，这背后的原理就是定时。定时需要用到QTimer类，其介绍如下：

### 4.1.2  QTimer类

`QTimer` 是 Qt 中处理定时任务的核心类，它提供**重复定时**和**单次定时**两种模式。它的核心机制是：当设定的时间间隔一到，它就会发出 `timeout()` 信号，你只需要将这个信号连接到你想执行的槽函数即可。

下面是它的信号和常用函数的详细说明。

------

### 📡 信号 (Signals)

`QTimer` 只有一个核心信号：

- **`void timeout()`**
  - **说明**：这是 `QTimer` 最主要的信号。当定时器超时时，这个信号就会被发射。
  - **用法**：将 `timeout()` 信号连接到你想定时执行的函数。

------

### 🛠️ 常用成员函数 (Public Functions)

这些是控制定时器行为和获取状态的核心函数。

| 函数                                      | 说明                                                         |
| :---------------------------------------- | :----------------------------------------------------------- |
| **`void start()`**                        | **启动定时器**。如果定时器已经在运行，它会先停止再重新开始。 |
| **`void start(int msec)`**                | **启动定时器并设置超时时间**。`msec` 单位是毫秒，相当于调用了 `setInterval(msec)` 后再 `start()`。 |
| **`void stop()`**                         | **停止定时器**。一旦停止，`timeout()` 信号将不再发出。       |
| **`void setInterval(int msec)`**          | **设置超时时间间隔**，单位为毫秒。                           |
| **`int interval() const`**                | **获取当前的超时时间间隔**，单位为毫秒。                     |
| **`void setSingleShot(bool singleShot)`** | **设置定时器模式**。`true` 为单次触发（只超时一次），`false`（默认）为重复触发。 |
| **`bool isSingleShot() const`**           | **检查定时器是否为单次触发模式**。                           |
| **`bool isActive() const`**               | **检查定时器是否正在运行**。                                 |

------

### ✨ 静态成员函数 (Static Public Members)

这是一个非常便捷的静态函数，用于创建**一次性定时器**，无需手动创建 `QTimer` 对象。

- **`void singleShot(int msec, const QObject \*receiver, const char \*member)`**
  - **说明**：在 `msec` 毫秒后，执行由 `receiver` 和 `member` 指定的槽函数。这个定时器是单次的，且会在 `msec` 时间到后自动销毁。





即先用start设定一个值(单位为毫秒)然后每隔一段时间就行触发信号，这里可以先看一个简单的例子：

```
#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);
    time=new QTimer(this);
    timing=new QTimer(this);
    connect(time,&QTimer::timeout,this,&Widget::time_on);
    connect(timing,&QTimer::timeout,this,&Widget::pic_chan);
    cou_in=0;
}

Widget::~Widget()
{
    delete ui;
}

void Widget::time_on(){

    if (cou_in >= countDownStr.length()) {
        time->stop();
        cou_in = 0;
        return;
    }
    ui->label_2->setText(QString(countDownStr[cou_in]));
    cou_in++;
}
void Widget::pic_chan(){
    QPixmap gu(":/诶嘿.png");
    ui->label_2->setPixmap(gu);
}

void Widget::on_pushButton_clicked()
{
    time->start(1000);

}

void Widget::on_pushButton_2_clicked()
{
    timing->start(1000);
}
```
上面是用按钮来触发start然后引发信号从而执行对应的信号槽，信号槽用connect来连接。、

上面也涉及到了展示图片，介绍如下：

### 4.1.3 图片的展示

首先我们的图片是用**label**布局对象来实现的，利用setPixmap函数来进行设置，这个函数传递的是Pixmap对象，因为这其中没怎么涉及太多，故不在此做详细的介绍。其初始化非常简单：
>QPixmap 类名（“文件路径（最好是相对路径）”）

初始化后再利用这个函数即可。通常，我们会把文件放在一个resouerce文件中：

![image-20260713171606544](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260713171606544.png)

右键里面的文件便可直接得到其相对路径。该文件的创建需要右键项目文件夹->添加新文件->QT，即可看到resouerce file就是这个。右键这个.qrc文件即可添加。当然，我建议添加时把文件复制到项目文件夹中会好一点。



## 4.2 记事本项目

打开一个记事本，里面映入眼帘的就是最上面那一排按钮和其对应的功能，例如保存新建和编辑这些，那么我们能不能自己写一个呢？

其实是可以的，那么我们可以先设计一个界面：

![image-20260713185740675](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260713185740675.png)

文件按钮里面有新建，打开和另存为。这里我们先从打开开始，因为确实很简单。这里我们要先打开那个界面。需要用到以下内容：

### 4.2.1 打开功能和储存功能

`QFileDialog::getOpenFileName` 是 Qt 中最常用的标准对话框之一，用于**让用户选择一个已存在的文件**（单选）。它是一个**静态成员函数**，这意味着你不需要 `new` 一个 `QFileDialog` 对象，直接通过类名调用即可，非常方便。

下面是它的完整原型、参数详解、使用示例和避坑指南。

------

### 📝 函数原型

cpp

```
QString QFileDialog::getOpenFileName(
    QWidget *parent = nullptr,                // 1. 父窗口
    const QString &caption = QString(),       // 2. 对话框标题
    const QString &dir = QString(),           // 3. 默认打开路径
    const QString &filter = QString(),        // 4. 文件类型过滤器
    QString *selectedFilter = nullptr,        // 5. 选中的过滤器（输出参数）
    QFileDialog::Options options = QFileDialog::Options() // 6. 选项控制
);
```



------

### 🔍 参数详解

#### 1. `parent`（父窗口）

- **作用**：指定对话框的父窗口。对话框会显示在父窗口的中央，并共享任务栏层级。
- **建议**：一般传入 `this`（当前窗口指针）。
- **注意**：如果传入 `nullptr`，对话框会作为一个独立窗口显示在屏幕中央，但关闭时不会自动销毁，可能造成内存泄漏风险（虽然对话框退出时会释放，但为了规范，建议传 `this`）。

#### 2. `caption`（标题）

- **作用**：对话框窗口标题栏显示的文本。
- **示例**：`"请选择要打开的配置文件"`。

#### 3. `dir`（初始目录）

- **作用**：对话框打开时默认展示的文件夹路径。
- **常用写法**：
  - `QDir::homePath()`：用户主目录（如 `C:/Users/用户名`）。
  - `QCoreApplication::applicationDirPath()`：当前程序所在的目录。
  - `QString(".")`：程序运行时的当前工作目录。
  - 上一次记忆的路径（通过读取配置文件实现）。

#### 4. `filter`（文件过滤器）—— **重点**

- **作用**：限制对话框中显示的文件类型。格式为：`"描述1 (*.后缀1 *.后缀2);;描述2 (*.后缀3)"`。

- **规则**：

  - 多个规则用两个分号 `;;` 分隔。
  - 每个规则由“用户看到的描述” + 空格 + “括号中的通配符”组成。
  - 通配符支持 `*`（匹配任意字符）和 `?`（匹配单个字符）。

- **示例**：

  cpp

  ```
  // 只显示 txt 文件，下拉框只有一个选项
  QString f1 = "文本文件 (*.txt)";
  
  // 显示图片和文本，下拉框有两个选项
  QString f2 = "图片文件 (*.png *.jpg *.bmp);;文本文件 (*.txt)";
  
  // 显示所有文件（强烈建议加这个兜底，防止用户找不到特殊格式）
  QString f3 = "所有文件 (*.*)";
  ```

  

- **显示效果**：在对话框右下角的“文件类型”下拉菜单中，用户可以看到 `"文本文件 (*.txt)"` 和 `"所有文件 (*.*)"` 选项。

#### 5. `selectedFilter`（选中的过滤器）—— **输出参数**

- **作用**：这是一个**指针**，用于接收**用户实际选择的过滤器字符串**。如果不关心用户选了什么过滤器，传 `nullptr` 即可。

- **用法**：

  cpp

  ```
  QString selected; // 用于接收用户的选择
  QString fileName = QFileDialog::getOpenFileName(this, "打开", "", "文本(*.txt);;所有(*.*)", &selected);
  if (!fileName.isEmpty()) {
      qDebug() << "用户选择的过滤器是:" << selected;
  }
  ```

  

- **注意**：即使对话框取消了，这个变量也会被赋值为默认的过滤器（即 filter 参数中的第一项）。

#### 6. `options`（选项）

- **作用**：控制对话框的界面行为（比如是否显示隐藏文件、是否只读等）。
- **常用枚举值**（`QFileDialog::Option`）：
  - `QFileDialog::ReadOnly`：指示用户只能选择已存在的文件（默认就是）。
  - `QFileDialog::DontUseNativeDialog`：强制使用 Qt 自绘的对话框（而非系统原生风格），方便进行功能扩展。
  - `QFileDialog::DontResolveSymlinks`：不解析符号链接（软链接），返回链接自身的路径。
- **组合使用**：`QFileDialog::Options options = QFileDialog::ReadOnly | QFileDialog::DontUseNativeDialog;`

通过这个函数就可以实现该功能，代买如下：

```
#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->action_O,&QAction::triggered,this,&onOpenFileButtonClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::onOpenFileButtonClicked() {
    QString filter = tr("文本文件 (*.txt);;所有文件 (*)");
    QString fileName = QFileDialog::getOpenFileName(
        this,
        tr("请选择要打开的文件"),
        QCoreApplication::applicationFilePath(),
        filter
    );

    if (!fileName.isEmpty()) {
        qDebug() << "用户选择的文件路径:" << fileName;
    } else {
        qDebug() << "用户取消了选择";
    }
}
```

但是仅仅这样还不够，这只是弄好了界面，但并没有对文件内容有实质性的解析这些，接下来我们做的就是这件事，但是在此之前必须提前说明一些要用到的类及其成员函数：

#### 1. QFile：文件本身（操作员）

`QFile` 是 Qt 提供的文件读写类，它负责和操作系统打交道，去“打开”、“关闭”、“读取”磁盘上的物理文件。

- **常用构造**：`QFile file(路径字符串);`（只是指定了要操作谁，还没真正连接）。
- **核心方法**：
  - `bool open(模式)`：**真正去打开文件**。模式常用 `QIODevice::ReadOnly`（只读）或 `QIODevice::WriteOnly`（写入）。**返回值极其重要**（成功返回 `true`，失败返回 `false`）。
  - `void close()`：操作完必须关掉，释放系统资源。
  - `QString errorString()`：如果打开失败了，这个函数会告诉你具体原因（比如“权限不够”或“文件不存在”）。

------

#### 2. QMessageBox：报错提醒（喊话器）

它不是用来“写代码”的，而是用来**跳出一个窗口告诉用户发生了什么**。静态方法最常用：

- **`QMessageBox::critical`**：红色的错误图标（出大事了）。
- **`QMessageBox::information`**：蓝色或白色的小提示（告诉用户“保存成功了”）。
- **`QMessageBox::warning`**：黄色叹号（警告）。

**用法格式（固定套路）**：

cpp

```
QMessageBox::critical(this, "窗口标题", "这里写你想说的具体内容");
```



------

#### 3. QTextStream：文本流（解码器）

>还有一个.atEnd()成员，用于判断是否到最后

我们打开文件读到的其实是**纯字节（ByteArray）**，如果直接显示给用户，中文会变成乱码。`QTextStream` 的作用就是**自动处理编码转换**（比如 UTF-8 或 GBK），把字节翻译成你能看懂的 `QString`。

- **构造**：`QTextStream stream(&file);`（把文件对象丢给它管理）。

- **核心方法**

  #### A. 显式的写入函数（类似“输出”）

  - **`QTextStream & operator<<(const T &value)`**：最常用，支持所有基础类型和 `QString`。
  - **`QTextStream & writeString(const QString &string)`**：将字符串写入流，不做额外格式化（和 `<<` 类似，但返回引用，方便链式调用）。
  - **`QTextStream & putChar(QChar ch)`**：写入单个字符。
  
  #### B. 显式的读取函数（类似“输入”）
  
  - **`QString readAll()`**：一股脑读完所有内容（你的记事本打开用这个）。
  - **`QString readLine(qint64 maxlen = 0)`**：读取一行（遇到换行停止），适合读日志。
  - **`QString read(qint64 maxlen)`**：读取指定长度的字符。
  - **`bool atEnd() const`**：判断是否读到文件末尾（循环读行时用）。
  
  #### C. 状态和控制函数
  
  - **`void setCodec(const char \*codecName)`**：**超级重要**！用来指定编码（如 `"UTF-8"`、`"GBK"`）。
  - **`void setAutoDetectUnicode(bool enabled)`**：是否自动检测文件开头的 BOM（字节顺序标记）。
  - **`QTextStream::Status status() const`**：检查流状态（`Ok`、`ReadPastEnd`、`WriteFailed` 等）。
  - **`void flush()`**：强制将缓冲区数据写入底层设备（文件），防止程序崩溃时丢失数据（不过 `close()` 时会自动调用，但为了安全，写入大量数据后可以调一下）。
>QTextStream类是重载了”<<“和”>>“运算符的



下面单独 说明一下QFile类中open函数的操纵符：
    1. 基础模式（选一个，决定“你能干什么”）

| 常量                       | 含义                       |                             备注                             |
| -------------------------- | :------------------------- | :----------------------------------------------------------: |
| **`QIODevice::ReadOnly`**  | **只读**。打开文件供读取。 |                    文件不存在则打开失败。                    |
| **`QIODevice::WriteOnly`** | **只写**。打开文件供写入。 | 默认会**覆盖**原有内容（除非加 `Append`）。文件不存在会自动创建。 |
| **`QIODevice::ReadWrite`** | **读写**。既能读也能写。   |                    文件不存在则自动创建。                    |

------

  2. 修饰符（可叠加，决定“怎么干”）

| 常量                      | 作用                                                         | 典型场景                                            |
| ------------------------- | :----------------------------------------------------------- | :-------------------------------------------------- |
| **`QIODevice::Text`**     | **文本模式**。读写时自动转换换行符（比如 Windows 的 `\r\n` 转成 `\n`）。 | 读写 `.txt`、`.csv`、代码文件等**纯文本**时必加。   |
| **`QIODevice::Append`**   | **追加模式**。写入的数据全部追加到文件末尾，忽略之前的文件指针。 | 写日志文件，不想覆盖旧内容。                        |
| **`QIODevice::Truncate`** | **截断模式**。打开文件时**立即清空**文件内容。               | 通常配合 `WriteOnly` 使用，表示“我要重写这个文件”。 |
| **`QIODevice::NewOnly`**  | 文件不存在时才创建（仅用于底层）。                           | 极少用，了解即可。                                  |

需要单独说明的是：如果是二进制文件的话，不需要额外声明，因为本身就是这样读的，text模式只是把换行符这些转化了一下而已。





掌握以上内容后就可以开始编写了，以下给出代码：
```
#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->action_O,&QAction::triggered,this,&onOpenFileButtonClicked);#进行信号槽的连接
}

MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::onOpenFileButtonClicked() {
    QString filter = tr("文本文件 (*.txt);;所有文件 (*)");
    QString fileName = QFileDialog::getOpenFileName(
        this,
        tr("请选择要打开的文件"),
        QCoreApplication::applicationFilePath(),
        filter
    );#打开目录并选，该函数最后会返回一个QString类型的值，为文件地址

    if (!fileName.isEmpty()) {
        qDebug() << "用户选择的文件路径:" << fileName;
    } else {
        qDebug() << "用户取消了选择";
    }#检查内容是否为空
    QFile file(fileName);#进行连接
    if(!file.open(QIODevice::ReadWrite|QIODevice::Text)){
        QMessageBox::warning(this,"警告：",file.errorString());
        return;
    }#打开文件，并且检测文件是否打开成功
    QTextStream in(&file);#定义一个该类以进行文件内容的提取
    in.setCodec("UTF-8");#防止乱码
    QString str="";
    while(!in.atEnd()){
        QString tem=in.readLine();
        str=str+tem;
    }#一行一行的读取，防止文件过大导致其他异常。也可以用readAll()来全部读取
    file.close();#关闭文件
    ui->textEdit->setText(str);#显示再屏幕上
}
```

有了写入以后，写出也是理所当然：

```
void MainWindow::inputtxt(){


    QString filePath = QFileDialog::getSaveFileName(
            this,
            "另存为",
            QDir::homePath(),
            "文本文件 (*.txt);;所有文件 (*.*)"
        );
        if (filePath.isEmpty()) return;
        if (!filePath.endsWith(".txt") && !filePath.contains(".")) {
            filePath += ".txt";
        }
        QFile file(filePath);
        if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
            QMessageBox::critical(this, "错误", "无法保存文件：\n" + file.errorString());
            return;
        }

        QTextStream stream(&file);
        stream << ui->textEdit->toPlainText();
        file.close();

}
```

### 4.2.2 快捷键

快捷键在我们的软件中有很大的应用。那么怎么设置呢？这里需要用到QShortcut类。这个类转为快捷键设计，在此我们只介绍基础。

其设置快捷键的代码如下：

```
    QShortcut *saveShortcut = new QShortcut(QKeySequence("Ctrl+S")#设置快捷键的方式, this#指明“父类”);
    connect(saveShortcut, &QShortcut::activated, this, &MainWindow::inputtxt#之前设置的槽);
```

那么整个项目的完整代码如下：
```
#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->action_O,&QAction::triggered,this,&onOpenFileButtonClicked);
    connect(ui->action_E,&QAction::triggered,this,&inputtxt);
    QShortcut *saveShortcut = new QShortcut(QKeySequence("Ctrl+S"), this);
    connect(saveShortcut, &QShortcut::activated, this, &MainWindow::inputtxt);
    QShortcut *openShortcut = new QShortcut(QKeySequence("Ctrl+O"), this);
    connect(openShortcut, &QShortcut::activated, this, &MainWindow::onOpenFileButtonClicked);

}

MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::onOpenFileButtonClicked() {
    QString filter = tr("文本文件 (*.txt);;所有文件 (*)");
    QString fileName = QFileDialog::getOpenFileName(
        this,
        tr("请选择要打开的文件"),
        QCoreApplication::applicationFilePath(),
        filter
    );

    if (!fileName.isEmpty()) {
        qDebug() << "用户选择的文件路径:" << fileName;
    } else {
        qDebug() << "用户取消了选择";
    }
    QFile file(fileName);
    if(!file.open(QIODevice::ReadWrite|QIODevice::Text)){
        QMessageBox::warning(this,"警告：",file.errorString());
        return;
    }
    QTextStream in(&file);
    in.setCodec("UTF-8");
    QString str="";
    while(!in.atEnd()){
        QString tem=in.readLine();
        str=str+tem+"\n";
    }
    file.close();
    ui->textEdit->setText(str);
}
void MainWindow::inputtxt(){


    QString filePath = QFileDialog::getSaveFileName(
            this,
            "另存为",
            QDir::homePath(),
            "文本文件 (*.txt);;所有文件 (*.*)"
        );
        if (filePath.isEmpty()) return;
        if (!filePath.endsWith(".txt") && !filePath.contains(".")) {
            filePath += ".txt";
        }
        QFile file(filePath);
        if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
            QMessageBox::critical(this, "错误", "无法保存文件：\n" + file.errorString());
            return;
        }

        QTextStream stream(&file);
        stream << ui->textEdit->toPlainText();
        file.close();
```

# 第五章 QT中的网络编程

## 5.1 基础网络知识

### 🏠 IP地址（Internet Protocol Address）—— 门牌号

**是什么**：IP地址是网络上每一台设备的唯一标识，就像你家门牌号一样。没有它，数据包就找不到目的地。

**两个版本**：

- **IPv4**：最常见，形如 `192.168.1.100`，由4组0~255的数字组成。总量约43亿个，现已不够用。
- **IPv6**：为了解决IPv4枯竭问题而生，形如 `2001:0db8:85a3::8a2e:0370:7334`，长度更长，地址数量近乎无限。

**特殊地址**：

- `127.0.0.1`（localhost）：指向**本机自己**，用于本地测试。你在自己电脑上写客户端连接 `127.0.0.1`，实际上连的就是你自己。
- `0.0.0.0`：表示"所有可用的网络接口"（服务器监听时常用）。
- `192.168.x.x` / `10.x.x.x` / `172.16.x.x`：私有IP地址，只能在局域网内使用，无法直接访问互联网。

**在Qt中**：使用 `QHostAddress` 类来表示和操作IP地址。比如 `QHostAddress("192.168.1.100")`。

------

### 🚪 端口号（Port）—— 房间号

**是什么**：IP地址找到了设备（哪栋楼），但设备上可能运行着多个网络程序（比如QQ、浏览器、游戏），端口号就是用来区分这些不同程序的"房间号"。

**范围**：0 ~ 65535（16位整数，共65536个）

| 端口范围          | 类别                             | 说明                                                         |
| :---------------- | :------------------------------- | :----------------------------------------------------------- |
| **0 ~ 1023**      | 知名端口（Well-known）           | 系统保留，分配给常见服务。如 HTTP=80，HTTPS=443，FTP=21，SSH=22 |
| **1024 ~ 49151**  | 注册端口（Registered）           | 用户程序可用，但需避免与知名端口冲突。如 MySQL=3306，Redis=6379 |
| **49152 ~ 65535** | 动态/私有端口（Dynamic/Private） | 临时分配给客户端程序，操作系统自动分配                       |

**重点**：服务器需要**固定端口**（如Web服务器固定用80端口），客户端则使用**随机端口**（操作系统自动分配一个空闲的）。

**在Qt中**：端口号直接用 `quint16`（无符号16位整数）表示。如 `quint16 port = 8888;`

------

### 🤝 协议（Protocol）—— 通信规则

**是什么**：协议就是通信双方约定好的"语言和规则"。就像两个人打电话，必须都用中文或都用英文才能沟通。网络协议规定了数据怎么封装、怎么传输、怎么纠错。

**常见协议**：

| 协议      | 全称           | 特点                                                     | 典型应用                    |
| :-------- | :------------- | :------------------------------------------------------- | :-------------------------- |
| **TCP**   | 传输控制协议   | **可靠**、面向连接、有序、有重传机制，像打电话           | HTTP、HTTPS、FTP、邮件      |
| **UDP**   | 用户数据报协议 | **不可靠**、无连接、速度快、不保证顺序，像寄信（可能丢） | 视频直播、语音通话、DNS查询 |
| **HTTP**  | 超文本传输协议 | 基于TCP，用于Web浏览器和服务器通信                       | 网页访问、API接口           |
| **HTTPS** | 安全版HTTP     | HTTP + SSL/TLS加密，更安全                               | 银行、支付、登录            |

## 5.2 QT中的网络编程

在QT中进行网络编程，一般要用到QTcpServer类（服务器端）和QTcpSocket类（客户端），这个类需要在.pro文件中添加“network”，具体如下：

![image-20260714162729917](C:\Users\34122\AppData\Roaming\Typora\typora-user-images\image-20260714162729917.png)

之后才在头文件中添加该类

### 5.2.1 该两类的介绍

#### 1. QTcpSocket（数据传输的管道）

无论是客户端还是服务器端，**收发数据**都是通过 `QTcpSocket` 完成的。

- **核心角色**：建立连接、发送数据、接收数据、断开连接。
- **常用成员函数**：
  - `void connectToHost(QString ip#ip地址, quint16 port#端口号)`：**客户端**调用，向服务器发起连接。
  - `void write(QByteArray data)`：发送数据（字节流）。
  - `QByteArray readAll()`：读取所有收到的数据。
  - `void flush()`：强制将缓冲区数据立即发送出去。
  - `void disconnectFromHost()`：断开连接。
- **重要信号**（通过 `connect` 绑定）：
  - `connected()`：成功连接到服务器时触发（客户端用）。
  - `disconnected()`：连接断开时触发。
  - `readyRead()`：**非常重要**！当收到新数据时触发
  - `errorOccurred()`：网络错误时触发。

------

#### 2. QTcpServer（服务端监听器）

`QTcpServer` **只做一件事**：在指定端口上"蹲守"，等待客户端的连接请求。

- **核心角色**：监听端口、接受连接，并创建对应的 `QTcpSocket`。
- **常用成员函数**：
  - `bool listen(QHostAddress address, quint16 port)`：开始在指定 IP 和端口上监听。`QHostAddress::Any` 表示监听所有网卡。
  - `QTcpSocket* nextPendingConnection()`：**核心方法**！在 `newConnection` 信号触发后调用，返回一个已经连接到该客户端的 `QTcpSocket` 对象（电话听筒）。
  - `void close()`：关闭服务器，停止监听。
  - `quint16 serverPort()`：返回监听的端口号。
- **重要信号**：
  - `newConnection()`：**唯一的重点**。每当有客户端成功连接时，该信号触发。你必须在对应的槽中调用 `nextPendingConnection()` 来"接起电话"。

介绍完后，我们先来看看服务器端的代码：

```
#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);
    ui->textEdit->append("<img src=\":/诶嘿.png\" />");
    QPixmap hu(":/沉默震耳欲聋.png");#这里是设置图片
    name=QString("god");#设置发送信息时的名称
    ui->label_2->setPixmap(hu);
    server =new QTcpServer();
    count=0;
    if(server->listen(QHostAddress::AnyIPv4,10091)#开始监听端口){
        qDebug()<<"sueecss";
    }
    else{
        qDebug()<<"fail";
    }
    connect(server,&QTcpServer::newConnection,this,&Widget::newconnect)#如果有连接则执行槽函数;
}

Widget::~Widget()
{
    delete ui;
}
void Widget::newconnect(){
    QTcpSocket *client = server->nextPendingConnection()#与客户端建立连接;
        clientList.append(client);#添加客户端
        count = clientList.size();
        ui->label->setText(QString("在线人数：%1").arg(count));
        connect(client, &QTcpSocket::readyRead, this, &Widget::ready);
        connect(client, &QTcpSocket::disconnected, this, [this, client]() {
            clientList.removeAll(client);
            client->deleteLater();
            count = clientList.size();
            ui->label->setText(QString("在线人数：%1").arg(count));
        });
}
void Widget:: ready(){
    QTcpSocket *p=qobject_cast<QTcpSocket*>(sender());
    QByteArray str=p->readAll();
    ui->textEdit->append(QString::fromUtf8(str));
}#解析发送过来的信息并转化为字符输出到屏幕上

void Widget::on_pushButton_clicked()
{
    QString mes = ui->lineEdit->text();
      if (mes.isEmpty()) {
          QMessageBox::warning(this, "警告", "请输入文本");
          return;
      }

      QString fullMsg = name + ":" + mes;
      ui->textEdit->append(fullMsg);
      for (QTcpSocket *client : clientList) {
          client->write(fullMsg.toUtf8());#发送文本出去
          client->flush();
      }

      ui->lineEdit->clear();
}
```

下面看看客户端：
```
#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);


}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_pushButton_clicked()
{
    QString hu=ui->lineEdit->text();
    QString mi=ui->lineEdit_2->text();
    if(hu!="jin"){
        QMessageBox::warning(this,"错误","用户名");
        return;
    }
    if(mi!="jin123"){
        QMessageBox::warning(this,"错误","密码");
        return;
    }
    this->close();
    Form *form=new Form();
    form->show();
}
```
第二个界面代码：
```
#include "form.h"
#include "ui_form.h"

Form::Form(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Form)
{   count=0;
    ui->setupUi(this);
    name1=(QString)"jin";
    so=new QTcpSocket(this);
    connect(so,&QTcpSocket::connected,this,&Form::connect_s);
    connect(so,&QTcpSocket::disconnected,this,&Form::connect_f);
    connect(so,&QTcpSocket::readyRead,this,&Form::ready_con);#设置连接信号槽
    so->connectToHost("192.168.30.128",10091);#连接到客户端
    scrollLabel = new QLabel("手离寄吧越近，你离胜利越远", this);
      scrollLabel->setFont(QFont("微软雅黑", 16, QFont::Bold));
      scrollLabel->setStyleSheet("color: red; background: transparent;");
      scrollLabel->adjustSize();
      scrollPosX = 0;
      scrollLabel->move(scrollPosX, 50);
      scrollTimer = new QTimer(this);#设置滚动字幕
      connect(scrollTimer, &QTimer::timeout, this, &Form::onScrollTimer);
      scrollTimer->start(50);
      imagePaths <<":/1780848522757.png"
              <<":/1782834101285.png"
             <<":/1949ebb49241faacb74e0c8af0c67b5dc642eec03e1cc82d.webp"
            <<":/fa449815e407a08862f29b56a87ac4dcbf274171aa5098ed.webp"
           <<":/Image_1783824962674_131.jpg"
          <<":/Image_1783824969567_743.jpg";
    time=new QTimer(this);
    connect(time,&QTimer::timeout,this,&Form::play);
    time->start(2000);#设置计时器以及按其播放的图片
}

Form::~Form()
{
    delete ui;
}
void Form::play(){
    if(count>=6){
        count=0;
    }
    QPixmap change(imagePaths[count]);
    ui->label_2->setPixmap(change);
    count++;
}#展示图片的槽

void Form::on_pushButton_clicked()
{   qDebug()<<"发了";
    QString mes=ui->lineEdit->text();
    if(mes.isEmpty()){
        QMessageBox::warning(this,"警告","请输入文本");
    }
    ui->textEdit->append(QString(name1+":"+mes));
    so->write(QString(name1+":"+mes).toUtf8());#发送信息出去
    so->flush();#可以发送得更快
    ui->lineEdit->clear();

}
void Form::onScrollTimer()
{

    scrollPosX += 2;
    if (scrollPosX >250) {
        scrollPosX = 0;
    }
    scrollLabel->move(scrollPosX, scrollLabel->y());#滚动字幕槽函数
}
void Form::connect_s(){
    qDebug()<<"连接成功";


}

void Form::connect_f(){
    qDebug()<<"连接失败";
    return;
}
void Form::ready_con(){
    qDebug()<<"服务器准备"<<so->state();
    QTcpSocket *p=qobject_cast<QTcpSocket*>(sender());
    QByteArray str=p->readAll();
    ui->textEdit->append(QString::fromUtf8(str));#接受信息并转化为字符储存起来
}

```

这里我们涉及到登录界面这些，制作了两个界面。在添加时和resouerce file一致，只不过这次点的是ui设计界面。

>注意一定要new一个对象，不然随着最开始界面的关闭，后面的界面也会随之关闭的。

为此我们可以稍微总结一下，对于客户端来讲，只需要用到QTcpSocket类就行了，将其与服务器端连接起来并且转化一下流的格式就行了。

但是对于服务器端来讲不是的，首先需要用到另一个类来对IP及端口进行设置，并且利用其 nextPendingConnection()成员函数获取获得从客户端发过来的QTcpSocket对象，然后有了这个对象之后再进行转化字符才能接受到，并且以此为跳板将信息发送回客户端。服务器端明显更为复杂一点。
