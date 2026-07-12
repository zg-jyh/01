#include "widget.h"
#include "ui_widget.h"
#include<string>
static int cou_num=0;
static double num[100];
static int cou_op=0;
static QChar op[100];
Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);
    setupDigitButtons();
    find_oper();
}

Widget::~Widget()
{
    delete ui;
}
void resetCalculator()
{
    cou_num = 0;
    cou_op = 0;
}
static double getCurrentNumberFromLineEdit(QLineEdit *lineEdit)
{
    QString expr = lineEdit->text();
    if (expr.isEmpty()) return 0.0;
    int lastOpPos = -1;
    int pos;
    pos = expr.lastIndexOf('+'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('-'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('*'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('/'); if (pos > lastOpPos) lastOpPos = pos;

    QString numStr;
    if (lastOpPos == -1)
        numStr = expr;
    else
        numStr = expr.mid(lastOpPos + 1).trimmed();

    bool ok;
    double val = numStr.toDouble(&ok);
    return ok ? val : 0.0;
}
void Widget::onDigitButtonClicked()
{
    QPushButton *clickedBtn = qobject_cast<QPushButton*>(sender());
    if (!clickedBtn) return;
    QString digit = clickedBtn->text();
    ui->lineEdit->insert(digit);
}
void Widget::setupDigitButtons()
{
    QList<QPushButton*> allButtons = this->findChildren<QPushButton*>();
    for (QPushButton *btn : allButtons) {
        bool isNumber;
        btn->text().toInt(&isNumber);
        if (isNumber) {
            connect(btn, &QPushButton::clicked, this, &Widget::onDigitButtonClicked);
        }
    }
}
void Widget::find_oper()
{
    QList<QPushButton*> allButtons = this->findChildren<QPushButton*>();
    for (QPushButton *btn : allButtons) {
        QString text = btn->text();
        if (text == "+" || text == "-" || text == "*" || text == "/") {
            connect(btn, &QPushButton::clicked, this, &Widget::onopclicked);
        }
    }
}
void Widget::onopclicked()
{
    QPushButton *clickedBtn = qobject_cast<QPushButton*>(sender());
    if (!clickedBtn) return;
    double curNum = getCurrentNumberFromLineEdit(ui->lineEdit);
    num[cou_num] = curNum;
    cou_num++;
    QString opText = clickedBtn->text();
    op[cou_op] = opText[0];
    cou_op++;
    ui->lineEdit->insert(opText);
}

void Widget::on_pushButton_back_clicked()
{
    QString user = ui->lineEdit->text();
        if (user.isEmpty()) return;
         QChar lastChar =user[user.length() - 1];
        if (lastChar == '+' || lastChar == '-' || lastChar == '*' || lastChar == '/') {
            if (cou_num > 0 && cou_op > 0) {
                cou_num--;
                cou_op--;
            }
            ui->lineEdit->backspace();
        } else {
            ui->lineEdit->backspace();
        }
}
void Widget::on_pushButton_c_clicked()
{
    QString use=ui->lineEdit->text();
    use.clear();
    ui->lineEdit->setText(use);
    resetCalculator();
}
void Widget::on_pushButton_equall_clicked()
{
    QString expr = ui->lineEdit->text();
    if (expr.isEmpty()) return;
    int lastOpPos = -1;
    int pos;
    pos = expr.lastIndexOf('+'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('-'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('*'); if (pos > lastOpPos) lastOpPos = pos;
    pos = expr.lastIndexOf('/'); if (pos > lastOpPos) lastOpPos = pos;
    if (lastOpPos == -1) {
        return;
    }
    QString lastNumStr = expr.mid(lastOpPos + 1).trimmed();
    if (lastNumStr.isEmpty()) {
        return;
    }

    bool ok;
    double lastNum = lastNumStr.toDouble(&ok);
    if (!ok) {
        ui->lineEdit->setText("错误");
        resetCalculator();
        return;
    }
    num[cou_num] = lastNum;
    cou_num++;
    int i = 0;
    while (i < cou_op) {
        if (op[i] == '*' || op[i] == '/') {
            double left = num[i];
            double right = num[i + 1];
            double result;

            if (op[i] == '*') {
                result = left * right;
            } else { // 除法
                if (right == 0.0) {
                    ui->lineEdit->setText("除数不能为0");
                    resetCalculator();
                    return;
                }
                result = left / right;
            }
            num[i] = result;
            for (int j = i + 1; j < cou_num - 1; ++j) {
                num[j] = num[j + 1];
            }
            cou_num--;
            for (int j = i; j < cou_op - 1; ++j) {
                op[j] = op[j + 1];
            }
            cou_op--;


        } else {
            i++;
        }
    }
    double result = num[0];
    for (int i = 0; i < cou_op; ++i) {
        if (op[i] == '+') {
            result += num[i + 1];
        } else if (op[i] == '-') {
            result -= num[i + 1];
        }
    }
    ui->lineEdit->setText(QString::number(result, 'f', 2));
    resetCalculator();

}

