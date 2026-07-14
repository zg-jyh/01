#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);
    ui->textEdit->append("<img src=\":/诶嘿.png\" />");
    QPixmap hu(":/沉默震耳欲聋.png");
    name=QString("god");
    ui->label_2->setPixmap(hu);
    server =new QTcpServer();
    count=0;
    if(server->listen(QHostAddress::AnyIPv4,10091)){
        qDebug()<<"sueecss";
    }
    else{
        qDebug()<<"fail";
    }
    connect(server,&QTcpServer::newConnection,this,&Widget::newconnect);
}

Widget::~Widget()
{
    delete ui;
}
void Widget::newconnect(){
    QTcpSocket *client = server->nextPendingConnection();
        clientList.append(client);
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
}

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
          client->write(fullMsg.toUtf8());
          client->flush();
      }

      ui->lineEdit->clear();
}
