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
    QLabel *priceLabel = new QLabel(QString("￥%1").arg(QString::number(product->getProPrice(), 'f', 2)), this);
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

void ProductWidget::Deleteform(int flag)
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

    // 价格
    QLabel *priceLabel = new QLabel(QString("￥%1").arg(QString::number(product->getProPrice(), 'f', 2)), this);
    priceLabel->setStyleSheet("color: #6c63ff;"); // 设置价格颜色

    //删除标志
    if(flag)
    {
        deleteCheckBox = new QCheckBox("选择", this);
        deleteCheckBox->setStyleSheet(R"(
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

    }

    // 布局
    QHBoxLayout *layout = new QHBoxLayout(this);

    if(flag==1)
    {

        layout->setSpacing(80);// 设置控件之间的间隔为 50 像素
        layout->setContentsMargins(50, 5,20, 5); // 设置左、上、右、下的边距为 10 像素
        idLabel->setFixedSize(60, 50);
        imageLabel->setFixedSize(80, 80);
        nameLabel->setFixedSize(120, 80); // 设置固定大小，宽度和高度均为 80 像素
        priceLabel->setFixedSize(50, 40); // 设置固定大小，宽度和高度均为 80 像素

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

    layout->addWidget(idLabel);
    layout->addWidget(imageLabel);
    layout->addWidget(nameLabel);
    layout->addWidget(priceLabel);
    if(flag)layout->addWidget(deleteCheckBox);

    layout->addStretch(); // 添加弹性空间

    setLayout(layout);
}

int ProductWidget::getdelid()
{
    return product->getProId();
}

bool ProductWidget::isChecked()
{
    return deleteCheckBox->isChecked();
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

