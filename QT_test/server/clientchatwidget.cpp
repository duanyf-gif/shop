#include "clientchatwidget.h"
#include <QMouseEvent>
#include <QDebug>

Clientchatwidget::Clientchatwidget(int userId, const QString &userName,float price, QWidget *parent)
    : QWidget(parent)
{
    isConnected=false;
    client=new Client;
    client->setClientId(userId);
    client->setClientName(userName);
    client->setClientBought(price);
    this->socketDescriptor=-1;
}

int Clientchatwidget::getUserId()
{
    return client->getClientId();
}

QString Clientchatwidget::getuserName()
{
    return client->getClientName();
}

qintptr Clientchatwidget::getsocketDescriptor()
{
    return socketDescriptor;
}

void Clientchatwidget::setsocketDescriptor(qintptr socketDescriptor)
{
    this->socketDescriptor=socketDescriptor;
}


void Clientchatwidget::updateConnectionStatus(bool status)
{
    isConnected = status;

    // 根据连接状态更新显示内容
    if (isConnected) {
        statusLabel->setText("在线");
        statusLabel->setStyleSheet("color: green; font-size: 14px;");
    } else {
        statusLabel->setText("离线");
        statusLabel->setStyleSheet("color: red; font-size: 14px;");
    }
}

void Clientchatwidget::updateClientInfo(QString name, float price)
{
    nameLabel->setText(name);
     costLabel->setText(QString("Cost: ¥%1").arg(QString::number(price, 'f', 2)));
}

void Clientchatwidget::setclientitem()
{
    // 显示用户 ID
    idLabel = new QLabel(QString("ID: %1").arg(client->getClientId()), this);
    idLabel->setStyleSheet("font-size: 14px; font-weight: bold;");

    // 显示用户名
    nameLabel = new QLabel(client->getClientName(), this);
    nameLabel->setStyleSheet("font-size: 14px;");

    // 显示连接状态
    statusLabel = new QLabel(this);
    updateConnectionStatus(isConnected); // 根据连接状态初始化显示

    // 显示消费金额
    costLabel = new QLabel(this);
    costLabel->setStyleSheet("font-size: 14px; color: blue;");
    costLabel->setText(QString("Cost: ¥%1").arg(QString::number(client->getClientBought(), 'f', 2))); // 初始化显示为 0

    // 布局
    QVBoxLayout *mainLayout = new QVBoxLayout(this); // 垂直布局
    QHBoxLayout *infoLayout = new QHBoxLayout();    // 第一行布局
    infoLayout->addWidget(idLabel);
    infoLayout->addWidget(nameLabel);
    infoLayout->addWidget(statusLabel);
    infoLayout->addStretch(); // 添加弹性空间

    // 将第一行和第二行添加到主布局
    mainLayout->addLayout(infoLayout);
    mainLayout->addWidget(costLabel);
    mainLayout->addStretch();

    setLayout(mainLayout); // 应用布局
}

void Clientchatwidget::mouseDoubleClickEvent(QMouseEvent *event)
{
    if (event->button() == Qt::LeftButton) {
        emit userDoubleClicked(client->getClientId()); // 发射双击信号，传递用户 ID
    }

    QWidget::mouseDoubleClickEvent(event); // 调用父类默认行为
}
