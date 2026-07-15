#ifndef FORM_H
#define FORM_H

#include <QWidget>
#include<QTimer>
#include<QPixmap>
#include<QDebug>
#include <QLabel>
#include <QFont>
#include<QTcpSocket>
#include<QMessageBox>
namespace Ui {
class Form;
}

class Form : public QWidget
{
    Q_OBJECT

public:
    explicit Form(QWidget *parent=0 );
    ~Form();

private slots:
    void on_pushButton_clicked();
    void connect_s();
    void connect_f();
    void onReadyRead();
    void on_pushButton_2_clicked();
    void displayImage(const QByteArray &imageData);

private:
    Ui::Form *ui;
    QTimer *time;
    void play();
    int count;
    QStringList imagePaths;
    void onScrollTimer();
    QLabel *scrollLabel;
    QTimer *scrollTimer;
    int scrollPosX;
    QTcpSocket* so;
    QString name1;
    QByteArray m_imageBuffer;
    quint32 m_imageSize;
    bool m_isReadingHeader;
    quint8 m_currentType;
};

#endif // FORM_H
