#include "client.h"

Client::Client() {

}

bool Client::insert(Client*client)
{
     db=getdatabase();
    QDate dateToInsert = QDate::currentDate();  // 获取当前日期
    QString sql = "INSERT INTO client(username, password, phone, boughtprice,regstertime) "
                  "VALUES (:username, :password, :phone,:boughtprice,:date)";
    QSqlQuery query(db);
    query.prepare(sql);
    query.bindValue(":username",client->getClientName() );
    query.bindValue(":password", client->getClientPwd());
    query.bindValue(":phone", client->getClientPhone());
    query.bindValue(":boughtprice", 0);
    query.bindValue(":date", dateToInsert);
    if (!query.exec()) {
        qDebug() << "Error inserting data:" << query.lastError();
        db.close();
        return 0;
    }
    else
    {
        qDebug() << "Data inserted successfully.";
        db.close();
        return 1;         
    }

}

bool Client::checklogin(Client* client)
{
    db = getdatabase();

    // 检查用户名密码是否匹配
    QString checkSql = "SELECT id, password, boughtprice, phone FROM client WHERE username = :username";
    QSqlQuery checkQuery(db);
    checkQuery.prepare(checkSql);
    checkQuery.bindValue(":username", client->getClientName());

    if (!checkQuery.exec()) {
        qDebug() << "Error executing query: " << checkQuery.lastError().text();
        db.close();
        return false;  // 执行失败
    }

    if (checkQuery.next()) {
        int id = checkQuery.value(0).toInt();
        QString storedPassword = checkQuery.value(1).toString();
        double boughtPrice = checkQuery.value(2).toDouble();
        int phone = checkQuery.value(3).toInt();  // 获取手机号

        if (storedPassword == client->getClientPwd()) {
            // 账户密码匹配，将 id、boughtprice 和 phone 的值赋给 client 对象
            client->setClientId(id);
            client->setClientBought(boughtPrice);
            client->setClientPhone(phone);  // 设置手机号


            db.close();
            return true;
        } else {
            db.close();
            return false;  // 密码不匹配
        }
    }

    db.close();
    return false;  // 用户名不存在

}

bool Client::UpdateClient(Client *client)
{
    db = getdatabase();
     QString updateclient = "UPDATE client SET username = :name, password = :passwd, phone = :phone WHERE id = :id";
    QSqlQuery query(db);

    // 更新语句
    query.prepare(updateclient);
    query.bindValue(":name", client->getClientName());
    query.bindValue(":passwd", client->getClientPwd());
    query.bindValue(":phone", client->getClientPhone());
    query.bindValue(":id", client->getClientId());

    if (!query.exec()) {
        qDebug() << "Update error: " << query.lastError().text();
        return false;
    }

    qDebug() << "User updated successfully!";
    return true;
}

bool Client::UpdateclientPrice(Client *client)
{
    db = getdatabase();
    QString updateclient = "UPDATE client SET boughtprice = :price WHERE id = :id";
    QSqlQuery query(db);

    // 更新语句
    query.prepare(updateclient);
    query.bindValue(":price", client->getClientBought());
    query.bindValue(":id", client->getClientId());

    if (!query.exec()) {
        qDebug() << "Update error: " << query.lastError().text();
        return false;
    }

    qDebug() << "User boughtprice updated successfully!";
    return true;
}

QList<QVariantMap> Client::getAllclient()
{
    QList<QVariantMap> clients;
    db=getdatabase();
    QSqlQuery query(db);

    if (!query.exec("SELECT * FROM client")) {
        qDebug() << "Failed to retrieve client:" << query.lastError().text();
        return clients;
    }

    while (query.next()) {
        QVariantMap client;
        client["id"] = query.value("id");
        client["name"] = query.value("username");
        client["passwd"] = query.value("password");
        client["boughtprice"] = query.value("boughtprice");
        clients.append(client);
    }
    db.close();
    return clients;
}


int Client::getClientId() const
{
    return id;
}


QString Client::getClientName() const
{
    return clientname;
}


int Client::getClientPhone() const
{
    return clientphone;
}


QString Client::getClientPwd() const
{
    return clientpasswd;
}

float Client::getClientBought() const
{
    return boughtprice;
}

void Client::setClientId(int id)
{
    this->id=id;
}

void Client::setClientName(QString clientName)
{
    this->clientname = clientName;
}


void Client::setClientPhone(int clientPhone)
{
    this->clientphone = clientPhone;
}


void Client::setClientPwd(QString clientPwd)
{
    this->clientpasswd = clientPwd;
}

void Client::setClientBought(float clientBought)
{
    this->boughtprice = clientBought;
}


