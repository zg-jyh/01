#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include<QDebug>
#include<QTcpServer>
#include<QPixmap>
#include<QMessageBox>
#include<QTcpSocket>
namespace Ui {
class Widget;
}

class Widget : public QWidget
{
    Q_OBJECT

public:
    explicit Widget(QWidget *parent = 0);
    ~Widget();
    void newconnect();
    void ready();
private slots:
    void on_pushButton_clicked();

private:
    Ui::Widget *ui;
    QTcpServer *server;
    int count;
    QList<QTcpSocket*> clientList;
    QString name;
};

#endif // WIDGET_H
