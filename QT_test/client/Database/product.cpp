#include "product.h"

Product::Product(QObject *parent):QObject(parent)
{

}




void Product::setProid(int id)
{
    this->id=id;
}

void Product::setProName(QString ProName)
{
    this->name=ProName;
}

void Product::setProNum(int ProNum)
{
    this->stock=ProNum;
}

void Product::setSellNum(int SellNum)
{
    this->purchased=SellNum;
}

void Product::setProPrice(float ProPrice)
{
    this->price=ProPrice;
}

void Product::setImgPath(QString ImgPath)
{
    this->imagePath=ImgPath;
}

void Product::setProdiscount(float Prodiscount)
{
    this->discount=Prodiscount;
}

int Product::getProId()
{
    return id;
}

QString Product::getProName()
{
    return name;
}

int Product::getProNum()
{
    return stock;
}

int Product::getSellNum()
{
    return purchased;
}

float Product::getProPrice()
{
    return price;
}

QString Product::getImgPath()
{
    return imagePath;
}

float Product::getProdiscount()
{
    return discount;
}









