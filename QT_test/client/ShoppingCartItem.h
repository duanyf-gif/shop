#ifndef SHOPPINGCARTITEM_H
#define SHOPPINGCARTITEM_H

#include <QWidget>
#include <QCheckBox>
#include <QLabel>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QPixmap>
#include "Database/product.h"
#include<qDebug>
class ShoppingCartItem : public QWidget
{
    Q_OBJECT

public:
    explicit ShoppingCartItem(int orderId, Product *product, int quantity, QWidget *parent = nullptr);

    void setupShoppingCartItem();
    // 设置数量
    void setQuantity(int quantity);
    int getQuantity() const;

    // 获取商品信息
    int getOrderId() const;
    QString getName() const;
    float getPrice() const;
    float getDiscount() const;
    float getTotalPrice() const;
    QCheckBox* getCheckBox();
    Product*getproduct();
    // 判断是否选中
    bool isSelected() const;

private:
    int orderId;        // 订单号
    Product *product;   // 组合 Product 类
    int quantity;       // 商品数量
    QCheckBox *checkBox; // 复选框

    QLabel *orderIdLabel;  // 显示订单号
    QLabel *imageLabel;    // 显示商品图片
    QLabel *nameLabel;     // 显示商品名称
    QLabel *quantityLabel; // 显示商品数量
    QLabel *totalPriceLabel; // 显示总价
};

#endif // SHOPPINGCARTITEM_H
