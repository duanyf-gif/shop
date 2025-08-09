#include "ShoppingCartItem.h"

ShoppingCartItem::ShoppingCartItem(int orderId, Product *product, int quantity, QWidget *parent)
    : QWidget(parent), orderId(orderId), product(product), quantity(quantity)
{

    // 调用绘制函数
    setupShoppingCartItem();

}

void ShoppingCartItem::setupShoppingCartItem()
{

    // 创建控件
    checkBox = new QCheckBox(this);
    checkBox->setStyleSheet(R"(
    QCheckBox {
        spacing: 8px;
        font: bold 14px "Arial";
        color: #333333;
    }

    QCheckBox::indicator {
        width: 18px;
        height: 18px;
        border-radius: 4px;
        border: 2px solid #B0BEC5;
        background-color: #F5F5F5;
    }

    QCheckBox::indicator:hover {
        border-color: #42A5F5;
        background-color: #E3F2FD;
    }

    QCheckBox::indicator:pressed {
        border-color: #1E88E5;
        background-color: #BBDEFB;
    }

    QCheckBox::indicator:checked {
        border-color: #1E88E5;
        background-color: #42A5F5;
        image: url("D:/QT_test/server/images/对勾.jpg");
    }

    QCheckBox::indicator:checked:hover {
        border-color: #0D47A1;
        background-color: #2196F3;
    }

    QCheckBox::indicator:checked:pressed {
        border-color: #1565C0;
        background-color: #1976D2;
    }

    QCheckBox:disabled {
        color: #B0BEC5;
    }

    QCheckBox::indicator:disabled {
        border-color: #CFD8DC;
        background-color: #ECEFF1;
    }
)");

    orderIdLabel = new QLabel(this);
    imageLabel = new QLabel(this);
    nameLabel = new QLabel(this);
    quantityLabel = new QLabel(this);
    totalPriceLabel = new QLabel(this);

    // 设置内容
    orderIdLabel->setText(QString("订单号: %1").arg(orderId));
    QPixmap pixmap(product->getImgPath());
    imageLabel->setPixmap(pixmap.scaled(50, 50, Qt::KeepAspectRatio));
    nameLabel->setText(product->getProName());
    quantityLabel->setText(QString("数量: %1").arg(quantity));
    totalPriceLabel->setText(QString("总价: ¥%1").arg(getTotalPrice(), 0, 'f', 2));

    // 创建布局
    QVBoxLayout *infoLayout = new QVBoxLayout(); // 垂直布局用于放置信息
    infoLayout->addWidget(orderIdLabel);
    infoLayout->addWidget(nameLabel);
    infoLayout->addWidget(quantityLabel);
    infoLayout->addWidget(totalPriceLabel);
    infoLayout->setContentsMargins(120, 0, 0, 0); // 增加左侧边距，使信息右移

    QVBoxLayout *imageLayout = new QVBoxLayout(); // 垂直布局用于放置图片
    imageLayout->addWidget(imageLabel);
    imageLayout->setAlignment(Qt::AlignCenter); // 图片居中

    QVBoxLayout *checkboxLayout = new QVBoxLayout(); // 用于放置复选框
    checkboxLayout->addWidget(checkBox);
    checkboxLayout->setAlignment(Qt::AlignCenter); // 复选框居中

    QHBoxLayout *mainLayout = new QHBoxLayout(this); // 水平布局用于整体排列
    mainLayout->addLayout(imageLayout);   // 图片
    mainLayout->addLayout(infoLayout);    // 信息
    mainLayout->addLayout(checkboxLayout); // 复选框

    mainLayout->setStretch(0, 2); // 图片区域占2份空间
    mainLayout->setStretch(1, 5); // 信息区域占5份空间
    mainLayout->setStretch(2, 1); // 复选框区域占1份空间

    setLayout(mainLayout);
}

void ShoppingCartItem::setQuantity(int quantity)
{
    this->quantity = quantity;
    quantityLabel->setText(QString("数量: %1").arg(quantity));
    totalPriceLabel->setText(QString("总价: %.2f").arg(getTotalPrice()));
}

int ShoppingCartItem::getQuantity() const
{
    return quantity;
}

int ShoppingCartItem::getOrderId() const
{
    return orderId;
}

QString ShoppingCartItem::getName() const
{
    return product->getProName();
}

float ShoppingCartItem::getPrice() const
{
    return product->getProPrice();
}

float ShoppingCartItem::getDiscount() const
{
    return product->getProdiscount();
}

float ShoppingCartItem::getTotalPrice() const
{
    return getPrice() * getDiscount() * getQuantity();
}

QCheckBox *ShoppingCartItem::getCheckBox()
{
    return checkBox;
}

Product *ShoppingCartItem::getproduct()
{
    return product;
}

bool ShoppingCartItem::isSelected() const
{
    return checkBox->isChecked();
}
