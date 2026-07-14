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
