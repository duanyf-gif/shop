#include "productwidget.h"
#include "qdebug.h"

ProductWidget::ProductWidget(int id ,const QString imagePath, const QString name, float price, QWidget *parent,int stock, int purchased,float discount ): QWidget(parent)
{
    product=new Product;
    product->setProid(id);
    product->setImgPath(imagePath);
    product->setProName(name);
    product->setProdiscount(discount);
    product->setProPrice(price);
    product->setProNum(stock);
    product->setSellNum(purchased);
}
void ProductWidget::searchForm(int flag)
{
    // 图片
    QLabel *imageLabel = new QLabel(this);
    QPixmap pixmap(product->getImgPath());
    if (pixmap.isNull()) {
        qDebug() << "图片加载失败: " << product->getImgPath();
    } else {
        imageLabel->setPixmap(pixmap.scaled(80, 80, Qt::KeepAspectRatio, Qt::SmoothTransformation));
    }
    //qDebug() << imagePath;
    //标号
    QLabel *idLabel = new QLabel(QString("%1").arg(product->getProId()), this);
    idLabel->setStyleSheet("font-size: 16px; font-weight: bold;");

    // 名称
    QLabel *nameLabel = new QLabel(product->getProName(), this);
    nameLabel->setStyleSheet("font-size: 16px; font-weight: bold;");

    // 库存
    QLabel *stockLabel =nullptr;
    if(flag)
    {
        stockLabel=new QLabel(QString("%1").arg(product->getProNum()), this);
        stockLabel->setFixedSize(80, 80); // 设置固定大小，宽度和高度均为 80 像素
    }

    // 已购买量
    QLabel *purchasedLabel =nullptr;
    if(flag)
    {
        purchasedLabel= new QLabel(QString(" %1").arg(product->getSellNum()), this);
        purchasedLabel->setFixedSize(80, 80); // 设置固定大小，宽度和高度均为 80 像素
    }

    // 折扣
    QLabel *discountLabel =nullptr;
    if(flag)
    {
        discountLabel= new QLabel(QString(" %1").arg(product->getProdiscount()), this);
        discountLabel->setFixedSize(40, 40); // 设置固定大小，宽度和高度均为 20 像素
    }


    // 价格
    QLabel *priceLabel = new QLabel(QString("%1").arg(product->getProPrice()*product->getProdiscount()), this);
    priceLabel->setStyleSheet("color: #6c63ff;"); // 设置价格颜色

    // 布局
    QHBoxLayout *layout = new QHBoxLayout(this);

    if(purchasedLabel&&priceLabel)
    {
        layout->setSpacing(60);// 设置控件之间的间隔为 50 像素
        layout->setContentsMargins(10, 5,10, 10); // 设置左、上、右、下的边距为 10 像素
        idLabel->setFixedSize(40, 40);
        imageLabel->setFixedSize(80, 80);
        nameLabel->setFixedSize(90, 90); // 设置固定大小，宽度和高度均为 80 像素
        priceLabel->setFixedSize(40, 40); // 设置固定大小，宽度和高度均为 80 像素

    }
    else
    {
        layout->setSpacing(20);// 设置控件之间的间隔为 50 像素
        layout->setContentsMargins(5, 10,5, 10); // 设置左、上、右、下的边距为 10 像素
        idLabel->setFixedSize(30, 30);
        imageLabel->setFixedSize(70, 70);
        nameLabel->setFixedSize(90, 40); // 设置固定大小，宽度和高度均为 80 像素
        priceLabel->setFixedSize(30, 40); // 设置固定大小，宽度和高度均为 80 像素
    }



    // 设置固定大小，宽度和高度均为 80 像素
    layout->addWidget(idLabel);
    layout->addWidget(imageLabel);
    layout->addWidget(nameLabel);
    if(stockLabel) layout->addWidget(stockLabel);
    if(purchasedLabel)layout->addWidget(purchasedLabel);
    layout->addWidget(priceLabel);
    if(discountLabel)layout->addWidget(discountLabel);
    layout->addStretch(); // 添加弹性空间

    setLayout(layout);
}


void ProductWidget::ProductsForm()
{

    // 图片
    QLabel *imageLabel = new QLabel(this);
    QPixmap pixmap(product->getImgPath());
    imageLabel->setPixmap(pixmap.scaled(100, 100, Qt::KeepAspectRatio, Qt::SmoothTransformation));


    // 名称
    QLabel *nameLabel = new QLabel(QString("%1").arg(product->getProName()), this);
    nameLabel->setStyleSheet("font-size: 14px; font-weight: bold; color: #333;");
    nameLabel->setAlignment(Qt::AlignCenter); // 设置水平居中对齐

    // 价格
    QLabel *priceLabel = new QLabel(QString("￥ %1").arg(QString::number(product->getProPrice()*product->getProdiscount(), 'f', 2)), this);
    priceLabel->setStyleSheet("font-size: 14px; color: red;");
    priceLabel->setAlignment(Qt::AlignCenter); // 设置水平居中对齐

    // 布局
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(imageLabel, 0, Qt::AlignHCenter);
    layout->addWidget(nameLabel, 0, Qt::AlignHCenter);
    layout->addWidget(priceLabel, 0, Qt::AlignHCenter);
    layout->addStretch(); // 添加弹性空间
    layout->setSpacing(8); // 增加间距
    setLayout(layout);

}

int ProductWidget::getdelid()
{
    return product->getProId();
}


void ProductWidget::mouseDoubleClickEvent(QMouseEvent *event)
{

    if (event->button() == Qt::LeftButton) {
        // 发射双击信号，传递商品 ID 和名称

        emit productDoubleClicked(product);
    }

    // 调用父类的默认行为
    QWidget::mouseDoubleClickEvent(event);
}

