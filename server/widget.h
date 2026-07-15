#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QDebug>
#include <QTcpServer>
#include <QTcpSocket>
#include <QPixmap>
#include <QMessageBox>
#include <QFileDialog>
#include <QFile>
#include <QDataStream>
#include <QList>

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
    void on_pushButton_clicked();
    void on_pushButton_2_clicked();
    void newConnect();
    void onReadyRead();

private:
    void sendToAllClients(const QByteArray &data);
    void displayText(const QString &text);
    void displayImage(const QByteArray &imageData);

private:
    Ui::Widget *ui;
    QTcpServer *server;
    QList<QTcpSocket*> clientList;
    QString name;
    void broadcastToAllExcept(const QByteArray &data, QTcpSocket *exclude);
    QByteArray m_buffer;
    quint8 m_currentType;
    quint32 m_currentLen;
    bool m_isReadingHeader;
};

#endif // WIDGET_H
