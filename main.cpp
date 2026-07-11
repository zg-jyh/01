#include "widget.h"
#include <QApplication>
#include<windows.h>
int main(int argc, char *argv[])
{   SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, "zh_CN.UTF-8");
    QApplication a(argc, argv);
    Widget w;
    w.show();

    return a.exec();
}
