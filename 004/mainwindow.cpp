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

}
