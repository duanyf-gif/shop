#ifndef CLIENTCHATWIDGET_H
#define CLIENTCHATWIDGET_H

#include <QWidget>
#include <QLabel>
#include <QHBoxLayout>
#include <QPushButton>
#include"DatabaseANDpersistence/client.h"

class Clientchatwidget: public QWidget
{
    Q_OBJECT

public:
    explicit Clientchatwidget(int userId, const QString &userName,float price, QWidget *parent = nullptr);

    void setclientitem();

    int getUserId() ;
    QString getuserName();
    qintptr getsocketDescriptor();
    bool getConnectionStatus() const { return isConnected; }

    void setsocketDescriptor(qintptr socketDescriptor);

    void updateConnectionStatus(bool status); // 更新连接状态

    void updateClientInfo(QString name,float price);//更新用户名和price
signals:
    void userDoubleClicked(int userId); // 双击用户触发信号

protected:
    void mouseDoubleClickEvent(QMouseEvent *event) override;

private:
    qintptr socketDescriptor;//用户·socket号
    Client *client;
    bool isConnected;       // 是否连接
    QLabel *idLabel;        // 显示用户 ID
    QLabel *nameLabel;      // 显示用户名
    QLabel *statusLabel;    // 显示连接状态
    QLabel *costLabel;        // 显示用户消费金额
};


#endif // CLIENTCHATWIDGET_H
