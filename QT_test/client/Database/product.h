#ifndef PRODUCT_H
#define PRODUCT_H
#include<QObject>
#include<QString>
class Product :public QObject
{
public:
    Product(QObject*parent=nullptr);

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
    int id ;
    QString imagePath;
    QString name;
    float price;
    int stock;
    int purchased;
    float discount;

};

#endif // PRODUCT_H
