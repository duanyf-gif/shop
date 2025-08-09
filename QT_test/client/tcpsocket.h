#ifndef TCPSOCKET_H
#define TCPSOCKET_H
#include <QMutex>
#include <QObject>
#include <QTcpSocket>
//socket编程相关
#include <QDataStream>
#include <QByteArray>
#include<QMessageBox>
#include<QDebug>
#include"Database/order.h"

#define updateorder 1000015
#define deleteorder 1000014
#define addorder 1000013
#define fororderlist 1000012
#define forproductlist 1000011
#define clientforrecording 1000007
#define clientchat 1000006
#define clientUpdate 1000008
#define login 1000009
#define regestersign 1000010

class TcpSocket : public QTcpSocket
{
    Q_OBJECT
public:
    explicit TcpSocket(QObject *parent = nullptr);
    QMutex mutex;
    void ConnectToServer(const QString &host, quint16 port);

    void sendRegisterRequest(const QString &username, const QString &password,const QString &phone);

    void sendLoginRequest(const QString &username, const QString &password);

    void sendUpdateAccountRequest(const QString &username, const QString &password,const QString &phone,const int &id);

    void sendchatRequest(int id,const QString & message);

    void sendchatrecordingRequest(int id);

    void sendgetallProcustsRequest();

    void sendgetallordersRequest(int id);

    void sendaddorderRequest(Order*order);

    void senddelorderRequest(QList<int>Listid,QVariantMap pro);

    //flag=1为购物车结算，flag=2为退货，flag=3为删除历史记录
    void sendupdateorderResquest(int flag,QList<int> Listid,int clientid,float totalprice,QVariantMap pro);

public slots:
    void SendMessageToServer(QByteArray message);
    void ReceivedMessage();
signals:
    void SendAByteArray(QByteArray datagram);

    void loginResponse(QByteArray datagram);
    void regesterResponse(QByteArray datagram);
    void updateResponse(QByteArray datagram);
    void chatResponse(QByteArray datagram);
    void chatrecording(QByteArray datagram);
    void allproductResponse(QByteArray datagram);
    void allorderResponse(QByteArray datagram);
    void addorderResponse(QByteArray datagram);
    void updateorderResponse(QByteArray datagram);

private:

};

#endif // TCPSOCKET_H
