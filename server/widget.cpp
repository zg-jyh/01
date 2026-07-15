#include "widget.h"
#include "ui_widget.h"

Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);
    name = "god";
    m_isReadingHeader = true;
    m_currentLen = 0;
    m_currentType = 0;
    server = new QTcpServer(this);
    if (server->listen(QHostAddress::AnyIPv4, 12500)) {
        qDebug() << "服务器启动成功，端口: 10091";
    } else {
        qDebug() << "服务器启动失败:" << server->errorString();
    }

    connect(server, &QTcpServer::newConnection, this, &Widget::newConnect);
}

Widget::~Widget()
{
    delete ui;
}
void Widget::newConnect()
{
    QTcpSocket *client = server->nextPendingConnection();
    clientList.append(client);
    ui->label->setText(QString("在线人数：%1").arg(clientList.size()));
    connect(client, &QTcpSocket::readyRead, this, &Widget::onReadyRead);
    connect(client, &QTcpSocket::disconnected, this, [this, client]() {
        clientList.removeAll(client);
        client->deleteLater();
        ui->label->setText(QString("在线人数：%1").arg(clientList.size()));
    });

    qDebug() << "新客户端连接，当前在线:" << clientList.size();
}

void Widget::onReadyRead()
{
    QTcpSocket *socket = qobject_cast<QTcpSocket*>(sender());
    if (!socket) return;

    m_buffer.append(socket->readAll());
    while (true) {
        if (m_isReadingHeader) {
            if (m_buffer.size() < 5) break;

            QDataStream in(&m_buffer, QIODevice::ReadOnly);
            in.setVersion(QDataStream::Qt_5_0);
            in >> m_currentType;
            in >> m_currentLen;
            m_buffer.remove(0, 5);
            m_isReadingHeader = false;
        }
        if (!m_isReadingHeader) {
            if (m_buffer.size() < m_currentLen) break;

            QByteArray data = m_buffer.left(m_currentLen);
            m_buffer.remove(0, m_currentLen);
            if (m_currentType == 0x01) {
                QString text = QString::fromUtf8(data);
                displayText(text);
            } else if (m_currentType == 0x02) {
                displayImage(data);
            }
            QByteArray block;
            QDataStream out(&block, QIODevice::WriteOnly);
            out.setVersion(QDataStream::Qt_5_0);
            out << m_currentType;
            out << (quint32)data.size();
            out.writeRawData(data.data(), data.size());
            broadcastToAllExcept(block, socket);

            m_isReadingHeader = true;
            m_currentLen = 0;
        }
    }
}

void Widget::on_pushButton_clicked()
{
    QString mes = ui->lineEdit->text();
    if (mes.isEmpty()) {
        QMessageBox::warning(this, "警告", "请输入文本");
        return;
    }

    QString fullMsg = name + ":" + mes;
    displayText(fullMsg);
    QByteArray data = fullMsg.toUtf8();
    QByteArray block;
    QDataStream out(&block, QIODevice::WriteOnly);
    out.setVersion(QDataStream::Qt_5_0);
    out << (quint8)0x01;
    out << (quint32)data.size();
    out.writeRawData(data.data(), data.size());

    sendToAllClients(block);
    ui->lineEdit->clear();
}
void Widget::on_pushButton_2_clicked()
{
    if (clientList.isEmpty()) {
        QMessageBox::warning(this, "提示", "当前没有客户端连接");
        return;
    }

    QString fileName = QFileDialog::getOpenFileName(this,
                                                    "选择图片",
                                                    "",
                                                    "Images (*.png *.jpg *.jpeg *.bmp *.gif)");
    if (fileName.isEmpty()) return;

    QFile file(fileName);
    if (!file.open(QIODevice::ReadOnly)) {
        QMessageBox::warning(this, "错误", "无法打开图片文件");
        return;
    }

    QByteArray imageData = file.readAll();
    file.close();
    QByteArray block;
    QDataStream out(&block, QIODevice::WriteOnly);
    out.setVersion(QDataStream::Qt_5_0);
    out << (quint8)0x02;
    out << (quint32)imageData.size();
    out.writeRawData(imageData.data(), imageData.size());

    sendToAllClients(block);
    displayImage(imageData);
}
void Widget::sendToAllClients(const QByteArray &data)
{
    for (QTcpSocket *client : clientList) {
        client->write(data);
        client->flush();
    }
}
void Widget::displayText(const QString &text)
{
    ui->textEdit->append(text);
}
void Widget::displayImage(const QByteArray &imageData)
{
    QPixmap pixmap;
    if (pixmap.loadFromData(imageData)) {
         QString base64 = imageData.toBase64();
         ui->textEdit->append(name+":");
        QString html = QString("<img src='data:image/png;base64,%1' width='200' />").arg(base64);
        ui->textEdit->append(html);
    } else {
        QMessageBox::warning(this, "错误", "图片解码失败");
    }
}
void Widget::broadcastToAllExcept(const QByteArray &data, QTcpSocket *exclude)
{
    for (QTcpSocket *client : clientList) {
        if (client != exclude) {
            client->write(data);
            client->flush();
        }
    }
}
