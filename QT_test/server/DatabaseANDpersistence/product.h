#ifndef PRODUCT_H
#define PRODUCT_H
#include"basedata.h"

class Product  :public basedata
{
public:
    Product();
     QList<QVariantMap> getAllProducts();
    //
    bool addPro(Product*Pro);

    bool deletePro(QList<int>idList );

    bool changePro(Product*Pro);

    bool updateProducts(const QVariantMap& productUpdates);
    //获取销售额
    QList<QVariantMap> getSalesmoneyList();
    //获取销售量
    QList<QVariantMap> getsellnumList();
    //
    void setProid(int id);
    void setProName(QString ProName);;
    void setProNum(int ProNum);
    void setSellNum( int SellNum);
    void setProPrice( float ProPrice);
    void setImgPath(  QString ImgPath);
    void setProdiscount(float Prodiscount);
    //
    int getProId();
    QString getProName();
    int getProNum();
    int getSellNum();
    float getProPrice();
    QString getImgPath();
    float getProdiscount();
private:
    QSqlDatabase db;
    int id ;
    QString imagePath;
    QString name;
    float price;
    int stock;
    int purchased;
    float discount;

};

#endif // PRODUCT_H
