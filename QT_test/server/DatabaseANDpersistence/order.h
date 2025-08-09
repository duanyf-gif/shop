#ifndef ORDER_H
#define ORDER_H

#include"basedata.h"
class Order:public basedata
{
public:
    Order();
    int insert(Order*order);
    QList<QVariantMap> getclientorder(int orderClientId) ;
    void delOrder(QList<int>idList);
    //flag=1为结算，flag=2为退货，flag=3为删除历史记录
    void updateOrder(int flag,QList<int>idList);

    void setorderId(int id);
    void setOrderProductName(QString orderProductName);
    void setOrderProductNum(int orderProductNum);
    void setOrderProductId(int orderProductId);
    void setOrderCost(float orderCost);
    void setOrderTime(QDate orderTime);
    void setOrderClient(QString orderClient);
    void setOrderClientId(int orderClientId);
    void setOrderCheck(int orderCheck);
    void setOrderHide(int orderHide);

    // 获取函数声明
    int getorderId();
    QString getOrderProductName();
    int getOrderProductNum();
    int getOrderProductId();
    float getOrderCost();
    QDate getOrderTime();
    QString getOrderClient();
    int getOrderClientId();
    int getOrderCheck();
    int getOrderHide();
private:
    QSqlDatabase db;

    int orderId;
    QString orderProductName;
    int orderProductNum;
    int orderProductId;
    float orderCost;
    QDate orderTime;
    QString orderClient;
    int orderClientId;
    int orderCheck;
    int orderHide;
};

#endif // ORDER_H
