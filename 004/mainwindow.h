#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QFileDialog>
#include <QDebug>
#include<QFile>
#include<QTextStream>
#include<QMessageBox>
#include <QShortcut>
namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = 0);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
    void onOpenFileButtonClicked();
    void inputtxt();
};

#endif // MAINWINDOW_H
