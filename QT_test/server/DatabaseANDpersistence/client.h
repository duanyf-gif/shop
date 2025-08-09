#ifndef CLIENT_H
#define CLIENT_H
#include"basedata.h"

class Client :public basedata
{
public:
    Client();
    void setid();
    bool insert(Client *client);
    bool checklogin(Client*client);
    bool UpdateClient(Client*client);
    //flag==1为买东西，flag==2为退货
    bool UpdateclientPrice(Client*client);
    QList<QVariantMap> getAllclient();


    //
    void setClientId(int id);;
    void setClientName(QString clientName);
    void setClientPhone(int clientPhone);
    void setClientPwd(QString clientPwd);
    void setClientBought(float clientBought);

    //
    int getClientId() const;
    float getClientBought() const;
    QString getClientPwd() const;
    int getClientPhone() const;
    QString getClientName() const;
private:
    QSqlDatabase db;
    int id;
    QString clientname;
    QString clientpasswd;
    int clientphone;
    float boughtprice;

};

#endif // CLIENT_H
