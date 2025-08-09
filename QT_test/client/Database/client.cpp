#include "client.h"

Client::Client(QObject *parent ) :QObject(parent) {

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
    return boughtnum;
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
    this->boughtnum = clientBought;
}

