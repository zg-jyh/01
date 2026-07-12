#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QPushButton>
#include <QList>
#include<QObject>
namespace Ui {
class Widget;
}

class Widget : public QWidget
{
    Q_OBJECT

public:
    explicit Widget(QWidget *parent = 0);
    ~Widget();
private slots:
    void onDigitButtonClicked();
    void onopclicked();
    void on_pushButton_back_clicked();
    void on_pushButton_c_clicked();
    void on_pushButton_equall_clicked();
private:
    Ui::Widget *ui;
    QList<QPushButton*> digitButtons;
    void setupDigitButtons();
    void find_oper();
};

#endif // WIDGET_H
