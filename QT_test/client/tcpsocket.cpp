#include "tcpsocket.h"

TcpSocket::TcpSocket(QObject *parent) : QTcpSocket(parent)
{
    qRegisterMetaType<qintptr>("qintptr");
    connect(this, &TcpSocket::readyRead, this, &TcpSocket::ReceivedMessage);
    connect(this, &TcpSocket::disconnected, this, &TcpSocket::deleteLater);
}

void TcpSocket::ConnectToServer(const QString &host, quint16 port)
{


    connectToHost(host, port); // 连接到指定的主机和端口

    if (waitForConnected(300)) { // 等待连接，超时设置为3000毫秒
        qDebug() << "Connected to server!";
    } else {
        qDebug() << "Failed to connect to server:" << errorString();
    }
}

void TcpSocket::SendMessageToServer(QByteArray message)
{
    if(message.length()>0)
    {     
        write(message);
        qDebug()<<"发送成功";
    }
}

void TcpSocket::ReceivedMessage()
{

    QByteArray datagram;
    if (bytesAvailable() > 0) {
        datagram.append(this->readAll());
    }
    QDataStream in(&datagram, QIODevice::ReadOnly);
    QString command;
    in >> command;
    // 计算已读取数据的长度
    int commandLength = datagram.size() - in.device()->bytesAvailable();
    // 删除已读取的 command 数据
    datagram.remove(0, commandLength);
    if(command==QString::number(login))
    {
        emit loginResponse(datagram);
    }
    else if(command==QString::number(regestersign))
    {
        emit regesterResponse(datagram);
    }
    else if(command==QString::number(clientUpdate))
    {
        emit updateResponse(datagram);
    }
    else if(command==QString::number(clientchat))
    {
        emit chatResponse(datagram);
    }
    else if(command==QString::number(clientforrecording))
    {
        emit chatrecording(datagram);
    }
    else if(command==QString::number(forproductlist))
    {
        emit allproductResponse(datagram);
    }
    else if(command==QString::number(fororderlist))
    {
        emit allorderResponse(datagram);
    }
    else if(command==QString::number(addorder))
    {
        emit addorderResponse(datagram);
    }
    else if(command==QString::number(updateorder))
    {
        emit updateorderResponse(datagram);
    }

}

void TcpSocket::sendRegisterRequest(const QString &username, const QString &password,const QString &phone) {
    QByteArray message;
    QDataStream out(&message, QIODevice::WriteOnly);
    out << QString::number(regestersign)<< username << password<<phone;
    SendMessageToServer(message);
}

void TcpSocket::sendLoginRequest(const QString &username, const QString &password) {
    QByteArray message;
    QDataStream out(&message, QIODevice::WriteOnly);
    out << QString::number(login) << username << password;
    SendMessageToServer(message);
}

void TcpSocket::sendUpdateAccountRequest(const QString &username, const QString &password,const QString &phone,const int &id) {
    QByteArray message;
    QDataStream out(&message, QIODevice::WriteOnly);
    out << QString::number(clientUpdate) << username << password<<phone<<id;
    SendMessageToServer(message);
}

void TcpSocket::sendchatRequest(int id,const QString & Message) {
    QByteArray message;
    QDataStream out(&message, QIODevice::WriteOnly);
    out << QString::number(clientchat)<<id<<Message;
    SendMessageToServer(message);
}

void TcpSocket::sendchatrecordingRequest(int id)
{
    QByteArray message;
    QDataStream out(&message, QIODevice::WriteOnly);
    out << QString::number(clientforrecording)<<id;
    SendMessageToServer(message);
}

void TcpSocket::sendgetallProcustsRequest()
{
    QByteArray message;
    QDataStream out(&message, QIODevice::WriteOnly);
    out << QString::number(forproductlist);
    SendMessageToServer(message);
}

void TcpSocket::sendgetallordersRequest(int id)
{
    QByteArray message;
    QDataStream out(&message, QIODevice::WriteOnly);
    out << QString::number(fororderlist)<<id;
    SendMessageToServer(message);
}

void TcpSocket::sendaddorderRequest(Order *order)
{
    QByteArray message;
    QDataStream out(&message, QIODevice::WriteOnly);
    out << QString::number(addorder)<<order->getOrderProductName()<<order->getOrderProductNum()<<
        order->getOrderProductId()<<order->getOrderCost()<<order->getOrderClient()
        <<order->getOrderClientId()<<order->getOrderCheck()<<order->getOrderHide()<<order->getOrderTime();
    SendMessageToServer(message);

}

void TcpSocket::senddelorderRequest(QList<int> Listid,QVariantMap proList)
{
    QByteArray message;
    QDataStream out(&message, QIODevice::WriteOnly);
    out << QString::number(deleteorder)<<Listid<<proList;
    SendMessageToServer(message);
}

void TcpSocket::sendupdateorderResquest(int flag,QList<int> Listid,int clientid,float totalprice,QVariantMap pro)
{
    QByteArray message;
    QDataStream out(&message, QIODevice::WriteOnly);
    if(flag==1||flag==2)
    {
         out << QString::number(updateorder)<<flag<<Listid<<clientid<<totalprice;
        if(flag==2)
             out<<pro;
        qDebug()<<totalprice;
    }
    else if(flag==3)
    {
        out << QString::number(updateorder)<<flag<<Listid;
    }
    SendMessageToServer(message);
}
