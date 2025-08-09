#include "order.h"

Order::Order(QObject *parent):QObject(parent)
{


}


void Order::setorderId(int id)
{
    this->orderId=id;
}

void Order::setOrderProductName(QString orderProductName) {
    this->orderProductName = orderProductName;
}

void Order::setOrderProductNum(int orderProductNum) {
    this->orderProductNum = orderProductNum;
}

void Order::setOrderProductId(int orderProductId) {
    this->orderProductId = orderProductId;
}

void Order::setOrderCost(float orderCost) {
    this->orderCost = orderCost;
}

void Order::setOrderTime(QDate orderTime) {
    this->orderTime = orderTime;
}

void Order::setOrderClient(QString orderClient) {
    this->orderClient = orderClient;
}

void Order::setOrderClientId(int orderClientId) {
    this->orderClientId = orderClientId;
}

void Order::setOrderCheck(int orderCheck) {
    this->orderCheck = orderCheck;
}

void Order::setOrderHide(int orderHide) {
    this->orderHide = orderHide;
}

// 获取函数实现
int Order::getorderId()
{
    return orderId;
}

QString Order::getOrderProductName() {
    return orderProductName;
}

int Order::getOrderProductNum() {
    return orderProductNum;
}

int Order::getOrderProductId() {
    return orderProductId;
}

float Order::getOrderCost() {
    return orderCost;
}

QDate Order::getOrderTime() {
    return orderTime;
}

QString Order::getOrderClient() {
    return orderClient;
}

int Order::getOrderClientId() {
    return orderClientId;
}

int Order::getOrderCheck() {
    return orderCheck;
}

int Order::getOrderHide() {
    return orderHide;
}
