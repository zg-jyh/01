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
