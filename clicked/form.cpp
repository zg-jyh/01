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
    connect(so,&QTcpSocket::readyRead,this,&Form::ready_con);
    so->connectToHost("192.168.30.128",10091);
    scrollLabel = new QLabel("手离寄吧越近，你离胜利越远", this);
      scrollLabel->setFont(QFont("微软雅黑", 16, QFont::Bold));
      scrollLabel->setStyleSheet("color: red; background: transparent;");
      scrollLabel->adjustSize();
      scrollPosX = 0;
      scrollLabel->move(scrollPosX, 50);
      scrollTimer = new QTimer(this);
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
    time->start(2000);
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
}

void Form::on_pushButton_clicked()
{   qDebug()<<"发了";
    QString mes=ui->lineEdit->text();
    if(mes.isEmpty()){
        QMessageBox::warning(this,"警告","请输入文本");
    }
    ui->textEdit->append(QString(name1+":"+mes));
    so->write(QString(name1+":"+mes).toUtf8());
    so->flush();
    ui->lineEdit->clear();

}
void Form::onScrollTimer()
{

    scrollPosX += 2;
    if (scrollPosX >250) {
        scrollPosX = 0;
    }
    scrollLabel->move(scrollPosX, scrollLabel->y());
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
    ui->textEdit->append(QString::fromUtf8(str));
}

