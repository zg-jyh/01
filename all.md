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
