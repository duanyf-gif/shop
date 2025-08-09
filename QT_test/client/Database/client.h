#ifndef CLIENT_H
#define CLIENT_H
#include<QString>
#include<QtSql/QSqlDatabase>
#include<QObject>
class Client :public QObject
{
public:
    Client(QObject *parent = nullptr);
     void setClientId(int id);;
    void setClientName(QString clientName);
    void setClientPhone(int clientPhone);
    void setClientPwd(QString clientPwd);
    void setClientBought(float clientBought);


    int getClientId() const;
    float getClientBought() const;
    QString getClientPwd() const;
    int getClientPhone() const;
    QString getClientName() const;


private:
    int id;
    QString clientname;
    QString clientpasswd;
    int clientphone;
    float boughtnum;
};

#endif // CLIENT_H
