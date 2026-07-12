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
