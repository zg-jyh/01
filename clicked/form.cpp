#include "form.h"
#include "ui_form.h"
#include <QFileDialog>
#include <QDataStream>
#include <QMessageBox>

Form::Form(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Form)
{
    count = 0;
    ui->setupUi(this);
    name1 = "jin";
    m_currentType = 0;

    so = new QTcpSocket(this);
    connect(so, &QTcpSocket::connected, this, &Form::connect_s);
    connect(so, &QTcpSocket::disconnected, this, &Form::connect_f);
    connect(so, &QTcpSocket::readyRead, this, &Form::onReadyRead);
    so->connectToHost("192.168.30.85", 12500);
    scrollLabel = new QLabel("手离寄吧越近，你离胜利越远", this);
    scrollLabel->setFont(QFont("微软雅黑", 16, QFont::Bold));
    scrollLabel->setStyleSheet("color: red; background: transparent;");
    scrollLabel->adjustSize();
    scrollPosX = 0;
    scrollLabel->move(scrollPosX, 50);
    scrollTimer = new QTimer(this);
    connect(scrollTimer, &QTimer::timeout, this, &Form::onScrollTimer);
    scrollTimer->start(50);
    imagePaths << ":/1780848522757.png"
               << ":/1782834101285.png"
               << ":/1949ebb49241faacb74e0c8af0c67b5dc642eec03e1cc82d.webp"
               << ":/fa449815e407a08862f29b56a87ac4dcbf274171aa5098ed.webp"
               << ":/Image_1783824962674_131.jpg"
               << ":/Image_1783824969567_743.jpg";
    time = new QTimer(this);
    connect(time, &QTimer::timeout, this, &Form::play);
    time->start(2000);
    m_isReadingHeader = true;
    m_imageSize = 0;
}

Form::~Form()
{
    delete ui;
}

void Form::play() {
    if (count >= 6) {
        count = 0;
    }
    QPixmap change(imagePaths[count]);
    ui->label_2->setPixmap(change);
    count++;
}

void Form::onScrollTimer() {
    scrollPosX += 2;
    if (scrollPosX > 250) {
        scrollPosX = 0;
    }
    scrollLabel->move(scrollPosX, scrollLabel->y());
}
void Form::connect_s() {
    qDebug() << "连接成功";
}

void Form::connect_f() {
    qDebug() << "连接失败";
}

void Form::onReadyRead() {
    QTcpSocket *socket = qobject_cast<QTcpSocket*>(sender());
    if (!socket) return;

    m_imageBuffer.append(socket->readAll());
    while (true) {

        if (m_isReadingHeader) {
            if (m_imageBuffer.size() < 5) break;

            QDataStream in(&m_imageBuffer, QIODevice::ReadOnly);
            in.setVersion(QDataStream::Qt_5_0);
            quint8 type;
            quint32 len;
            in >> type;
            in >> len;
            m_imageBuffer.remove(0, 5);
            if (type != 0x01 && type != 0x02) {
                m_isReadingHeader = true;
                m_imageBuffer.clear();
                break;
            }
            m_currentType = type;
            m_imageSize = len;
            m_isReadingHeader = false;
        }
        if (!m_isReadingHeader) {
            if (m_imageBuffer.size() < m_imageSize) break;

            QByteArray data = m_imageBuffer.left(m_imageSize);
            m_imageBuffer.remove(0, m_imageSize);
            if (m_currentType == 0x01) {
                QString text = QString::fromUtf8(data);
                ui->textEdit->append(text);
            } else if (m_currentType == 0x02) {
                displayImage(data);
            }

            m_isReadingHeader = true;
            m_imageSize = 0;
        }
    }
}
void Form::on_pushButton_clicked() {
    if (so->state() != QAbstractSocket::ConnectedState) {
            QMessageBox::warning(this, "提示", "未连接到服务器");
            return;
        }
    QString mes = ui->lineEdit->text();
    if (mes.isEmpty()) {
        QMessageBox::warning(this, "警告", "请输入文本");
        return;
    }

    QString fullMsg = name1 + ":" + mes;
    ui->textEdit->append(fullMsg);
    QByteArray data = fullMsg.toUtf8();
    QByteArray block;
    QDataStream out(&block, QIODevice::WriteOnly);
    out.setVersion(QDataStream::Qt_5_0);
    out << (quint8)0x01;
    out << (quint32)data.size();
    out.writeRawData(data.data(), data.size());

    so->write(block);
    so->flush();
    ui->lineEdit->clear();
}

void Form::on_pushButton_2_clicked() {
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

    so->write(block);
    so->flush();
    displayImage(imageData);
}
void Form::displayImage(const QByteArray &imageData) {
    QPixmap pixmap;
    if (pixmap.loadFromData(imageData)) {
        QString base64 = imageData.toBase64();
        ui->textEdit->append(name1+":");
        QString html = QString("<img src='data:image/png;base64,%1' width='200' />").arg(base64);
        ui->textEdit->append(html);
    } else {
        QMessageBox::warning(this, "错误", "图片解码失败");
    }
}
