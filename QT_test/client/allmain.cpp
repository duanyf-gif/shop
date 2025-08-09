#include "allmain.h"
#include "ui_allmain.h"

allmain::allmain(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::allmain)
{

    ui->setupUi(this);
    w=new LoginForm;
    w->show();

    connect(ui->exitbtn,&QPushButton::clicked,w,[=](){
        delete w;
        w=new LoginForm;
        w->show() ;
        connect(w,&LoginForm::successLogin,[=](TcpSocket*socket,  Client *client){

            this->socket=socket;
            this->client=client;
            clientinit();
            w->close();
            this->show();

            // 确保商品加载在窗口显示后执行
            QTimer::singleShot(50, this, [=]() { getallProducts(); });
        });

    });
    connect(w,&LoginForm::successLogin,[=](TcpSocket*socket,  Client *client){

        this->socket=socket;
        this->client=client;
        clientinit();
        w->close();
        this->show();

        // 确保商品加载在窗口显示后执行
         QTimer::singleShot(50, this, [=]() { getallProducts(); });
    });
    currentPro=new Product;


}

void allmain::setNotification(int color, QString message)
{
    CreateNotification * notice = new CreateNotification(color,message,this);
    notice->setGeometry(0,0,200,50);
    notice->setParent(this);
    notice->move(this->width()*0.5-notice->width()*0.5,-500);
    notice->show();
    QSequentialAnimationGroup * AnimationGroup = new QSequentialAnimationGroup(notice);
    QPropertyAnimation * animation = new QPropertyAnimation(notice,"geometry");
    animation->setDuration(1000);
    animation->setStartValue(QRect(notice->x(),notice->y(),notice->width(),notice->height()));
    animation->setEndValue(QRect(notice->x(),notice->y()+570,notice->width(),notice->height()));
    animation->setEasingCurve(QEasingCurve::OutQuint);
    QPropertyAnimation * animation1 = new QPropertyAnimation(notice,"geometry");
    animation1->setDuration(800);
    animation1->setStartValue(QRect(notice->x(),notice->y()+570,notice->width(),notice->height()));
    animation1->setEndValue(QRect(notice->x(),notice->y()+100,notice->width(),notice->height()));
    animation1->setEasingCurve(QEasingCurve::OutQuint);
    AnimationGroup->addAnimation(animation);
    AnimationGroup->addPause(500);
    AnimationGroup->addAnimation(animation1);
    AnimationGroup->start();

}


void allmain::mainTableListinit()
{
    QButtonGroup * btnGroup = new QButtonGroup(this);
    btnGroup->addButton(ui->shoppingbtn,0);
    btnGroup->addButton(ui->serverbtn,1);
    btnGroup->addButton(ui->shoppingcartbtn,2);
    btnGroup->addButton(ui->Recordingbtn,3);
    btnGroup->addButton(ui->accountsetbtn,4);
    btnGroup->setExclusive(true);
    btnGroup->button(0)->setChecked(true);
    connect(btnGroup, QOverload<int>::of(&QButtonGroup::buttonClicked),[=](int i){
        ui->alltabWidget->setCurrentIndex(i);
    });
}



void allmain::clientinit()
{
    //设置用户名
    ui->name->setText(client->getClientName());

    accountsetinit();
    mainTableListinit();
    chatinit();
    logininit();
    Productinit();
    ordersinit();
    cartAndhistoryinit();

}

void allmain::logininit()
{
    ui->BoughtPrice->setText(QString("¥%1").arg(client->getClientBought(), 0, 'f', 2));
    //发送获取聊天记录请求
    socket->sendchatrecordingRequest(client->getClientId());
}

void allmain::accountsetinit()
{
    //
    ui->UserlineEdit->setText(client->getClientName());
    ui->PwdlineEdit->setText(client->getClientPwd());
    ui->PhonelineEdit->setText(QString::number(client->getClientPhone()));
    //限制输入
    QRegExp regExp1("^[0-9]*[1-9][0-9]*$");
    QRegExpValidator *pattern1 = new QRegExpValidator(regExp1, this);
    ui->PhonelineEdit->setValidator(pattern1);
    QRegExp regExp2("[a-zA-Z0-9]{1,}");
    QRegExpValidator *pattern2 = new QRegExpValidator(regExp2, this);
    ui->UserlineEdit->setValidator(pattern2);
    ui->PwdlineEdit->setValidator(pattern2);
}

void allmain::chatinit()
{
     ui->messagetextEdit->installEventFilter(this);

    connect(socket,&TcpSocket::chatResponse,[=](QByteArray response){
         QDataStream in(&response, QIODevice::ReadOnly);
         QString command;
         in >> command;
         ChatMessageRecived(command);
     });
     connect(socket,&TcpSocket::chatrecording,[=](QByteArray response){
        QDataStream in(&response, QIODevice::ReadOnly);
        in.setVersion(QDataStream::Qt_5_15);
        // 反序列化聊天记录的数量
        int recordCount;
        in >> recordCount;
        // 反序列化每条聊天记录
        for (int i = 0; i < recordCount; ++i) {
            QVariantMap record;
            in >> record; // 反序列化每条聊天记录
            chatRecords.append(record);
        }

        dealrecording();
    });
}

void allmain::Productinit()
{
    currentProList=true;

    ui->productList->setViewMode(QListWidget::IconMode);
    ui->productList->setResizeMode(QListWidget::Adjust);
    ui->productList->setGridSize(QSize(150, 200));
    ui->productList->setSpacing(10);
    ui->productList->setWrapping(true);
    // 禁用拖拽功能
    ui->productList->setDragEnabled(false);  // 禁止拖拽
    ui->productList->setAcceptDrops(false); // 禁止接受拖放
    ui->productList->setDropIndicatorShown(false); // 不显示拖放指示器

    //美化
    //商品表
    ui->productList->setStyleSheet(
        "QListWidget {"
        "    background-color: #f7f7f7;" // 背景颜色
        "    border: 1px solid #ccc;"    // 边框颜色
        "    border-radius: 10px;"       // 圆角
        "    padding: 10px;"             // 内边距
        "}"
        "QListWidget::item {"
        "    background-color: #ffffff;" // 商品项背景
        "    border: 1px solid #ddd;"    // 边框颜色
        "    border-radius: 8px;"        // 圆角
        "    margin: 5px;"               // 商品项之间的间距
        "    padding: 5px;"              // 商品项内部填充
        "}"
        "QListWidget::item:selected {"
        "    background-color: #eaf2ff;" // 选中时的背景颜色
        "    border-color: #6c63ff;"     // 选中时的边框颜色
        "}"
        "QListWidget::item:hover {"
        "    background-color: #f0f5ff;" // 鼠标悬停时的背景颜色
        "}"
        );
    //两个按钮
    ui->nomalproductbtn->setStyleSheet(
        "QPushButton {"
        "    background-color: #6c63ff;"    // 按钮背景色
        "    color: #ffffff;"              // 字体颜色
        "    font-size: 16px;"             // 字体大小
        "    border: 2px solid #5a5acc;"   // 边框颜色
        "    border-radius: 8px;"          // 圆角边框
        "    padding: 8px 16px;"           // 内边距
        "}"
        "QPushButton:hover {"
        "    background-color: #5754d6;"   // 鼠标悬停背景色
        "}"
        "QPushButton:pressed {"
        "    background-color: #403fcc;"   // 按下时背景色
        "}"
        );

    ui->onsellproductbtn->setStyleSheet(
        "QPushButton {"
        "    background-color: #ff6b6b;"    // 按钮背景色
        "    color: #ffffff;"              // 字体颜色
        "    font-size: 16px;"             // 字体大小
        "    border: 2px solid #e85a5a;"   // 边框颜色
        "    border-radius: 8px;"          // 圆角边框
        "    padding: 8px 16px;"           // 内边距
        "}"
        "QPushButton:hover {"
        "    background-color: #ff4b4b;"   // 鼠标悬停背景色
        "}"
        "QPushButton:pressed {"
        "    background-color: #d94343;"   // 按下时背景色
        "}"
        );
    //搜索

    //搜索图标
    ui->searchbtn->setIcon(QIcon(":/images/search.jpg"));
    ui->searchbtn->setIconSize(QSize(ui->searchbtn->width()-10, ui->searchbtn->height()-10));

    ui->searchlistWidget->setFocusPolicy(Qt::NoFocus); // 取消焦点
    ui->searchlistWidget->hide(); // 搜索栏初始状态隐藏
    ui->detailProwidget->hide();    // 商品详情栏初始状态隐藏
    //总商品界面
    ui->Productwidget->show();


    connect(socket,&TcpSocket::allproductResponse,[=](QByteArray response){
        //清空商品
        AllProducts.clear();
        QDataStream in(&response, QIODevice::ReadOnly);
        //in.setVersion(QDataStream::Qt_5_15);
        // 反序列化商品的数量
        int ProCount;
        in >> ProCount;
        // 反序列化每条聊天记录
        for (int i = 0; i < ProCount; ++i) {
            QVariantMap Pro;
            in >> Pro; // 反序列化每条聊天记录
            AllProducts.append(Pro);
        }

        updateProductList();
    });

    //限制输入
    QRegExp regExp1("^[0-9]*[1-9][0-9]*$");
    QRegExpValidator *pattern1 = new QRegExpValidator(regExp1, this);
    ui->ProNumlineEdit->setValidator(pattern1);
    ui->ProNumlineEdit->setMaxLength(3); // 最多输入3位数字

}

void allmain::ordersinit()
{
    connect(socket,&TcpSocket::allorderResponse,[=](QByteArray response){
        //清空订单

        Allorder.clear();
        QDataStream in(&response, QIODevice::ReadOnly);
        in.setVersion(QDataStream::Qt_5_15);
        int OrdCount;
        in >> OrdCount;
        for (int i = 0; i < OrdCount; ++i) {
            QVariantMap Ord;
            in >> Ord;

            // 提取订单属性
            int orderid = Ord["id"].toInt();
            int orderProductNum = Ord["order_product_num"].toInt();
            int orderProductId = Ord["order_product_id"].toInt(); // 产品ID
            int orderCheck = Ord["order_check"].toInt();
            int orderHide = Ord["order_hide"].toInt();

            // 从 AllProducts 中查找匹配的产品信息
            QVariantMap matchedProduct;
            bool productFound = false;

            for (const QVariantMap &product : AllProducts) {
                if (product["id"].toInt() == orderProductId) {
                    matchedProduct = product;
                    productFound = true;
                    break;
                }
            }

            if (!productFound) {
                qDebug() << "Product with ID" << orderProductId << "not found in AllProducts.";
                return; // 如果没有找到匹配的产品，跳过本次订单处理
            }

            // 初始化 Product 对象
            Product *currentPro = new Product();
            currentPro->setProid(orderProductId);                                // 设置产品ID
            currentPro->setProName(matchedProduct["name"].toString());           // 设置产品名称
            currentPro->setProNum(matchedProduct["quantity"].toInt());              // 设置库存数量
            currentPro->setSellNum(matchedProduct["purchased"].toInt());          // 设置销量
            currentPro->setProPrice(matchedProduct["price"].toFloat());          // 设置产品价格
            currentPro->setImgPath(matchedProduct["img_path"].toString());       // 设置图片路径
            currentPro->setProdiscount(matchedProduct["discount"].toFloat());    // 设置折扣

            // 根据 order_check 和 order_hide 的值分类订单
            if (orderCheck == 0) {
                // 添加到购物车
                ShoppingCartItem *itemWidget = new ShoppingCartItem(orderid, currentPro, orderProductNum);
                QListWidgetItem *listItem = new QListWidgetItem(ui->shoppingcartListWidget);
                listItem->setSizeHint(itemWidget->sizeHint()); // 设置大小
                ui->shoppingcartListWidget->addItem(listItem);
                ui->shoppingcartListWidget->setItemWidget(listItem, itemWidget);
                connect(itemWidget->getCheckBox(), &QCheckBox::stateChanged, this, &allmain::updateTotalPriceLabel);
            } else if (orderCheck == 1 && orderHide == 1) {
                // 添加到历史记录
                ShoppingCartItem *itemWidget = new ShoppingCartItem(orderid, currentPro, orderProductNum);
                QListWidgetItem *listItem = new QListWidgetItem(ui->historyListWidget);
                listItem->setSizeHint(itemWidget->sizeHint()); // 设置大小
                ui->historyListWidget->addItem(listItem);
                ui->historyListWidget->setItemWidget(listItem, itemWidget);
            }

            // 如果需要将订单添加到全局订单列表
            Allorder.append(Ord);


        }

    });
}

void allmain::cartAndhistoryinit()
{
    connect(socket,&TcpSocket::addorderResponse,[=](QByteArray response){
        QDataStream in(&response,QIODevice::ReadOnly);
        int flag;
        in>>flag;
        if(flag)
        {
            int orderid;
            in>>orderid;
            int quantity=ui->ProNumlineEdit->text().toInt();
            ShoppingCartItem *itemWidget = new ShoppingCartItem(orderid, currentPro, quantity);
            QListWidgetItem *listItem = new QListWidgetItem(ui->shoppingcartListWidget);
            listItem->setSizeHint(itemWidget->sizeHint()); // 设置大小
            ui->shoppingcartListWidget->addItem(listItem);
            ui->shoppingcartListWidget->setItemWidget(listItem, itemWidget);
            connect(itemWidget->getCheckBox(), &QCheckBox::stateChanged, this, &allmain::updateTotalPriceLabel);
            client->setClientBought(client->getClientBought()+currentPro->getProPrice()*quantity*currentPro->getProdiscount());
            ui->BoughtPrice->setText(QString("¥%1").arg(client->getClientBought(), 0, 'f', 2));
            setNotification(1,"添加成功");
        }
       else
        {
             setNotification(2,"库存不足");
        }

    });
}

allmain::~allmain()
{
    delete ui;
}

void allmain::on_UpdateAccountbtn_clicked()
{
    QString name,pwd,phone;
    name=ui->UserlineEdit->text();
    pwd=ui->PwdlineEdit->text();
    phone=ui->PhonelineEdit->text();
    client->setClientName(name);
    client->setClientPwd(pwd);
    client->setClientPhone(phone.toInt());
    socket->sendUpdateAccountRequest(name,pwd,phone,client->getClientId());
    connect(socket,&TcpSocket::updateResponse,[=](QByteArray response){
        QDataStream in(&response, QIODevice::ReadOnly);
        QString command;
        in >> command;
        if(command=="update successful")
        {
            setNotification(1,"修改成功");
        }
    });
}


void allmain::on_exitbtn_clicked()
{
    //w->show();
    if (socket && socket->isOpen()) {
        socket->disconnectFromHost(); // 请求断开连接
        if (socket->state() != QAbstractSocket::UnconnectedState) {
            socket->waitForDisconnected(3000); // 等待断开完成，最多 3 秒
        }
        delete socket; // 释放资源
        socket = nullptr;
    }
    this->hide();

}

void allmain::dealrecording()
{

    // 遍历消息记录并显示在消息区
    for (const auto &record : chatRecords) {
        QString direction = record.value("direction").toString();  // 消息方向
        QString message = record.value("message").toString();      // 消息内容
        QString timestamp = record.value("timestamp").toString();  // 消息时间

        dealMessageTime(timestamp);
        QNChatMessage* messageW = new QNChatMessage(ui->chatlist->parentWidget());
        QListWidgetItem* item = new QListWidgetItem(ui->chatlist);

        if (direction == "send")
        {
            dealMessage(messageW,item,message, timestamp,QNChatMessage::User_She);
        }
        else if (direction == "received")
        {
            dealMessage(messageW,item,message, timestamp,QNChatMessage::User_Me);
        }
    }
}

void allmain::dealMessage(QNChatMessage *messageW, QListWidgetItem *item, QString text, QString time, QNChatMessage::User_Type type)
{
    messageW->setFixedWidth(ui->chatlist->width());
    QSize size = messageW->fontRect(text);
    item->setSizeHint(size);
    //item->setSizeHint(QSize(300,54));
    messageW->setText(text, time, size, type);
    ui->chatlist->setItemWidget(item, messageW);
    // 每次更新后滚动到最底部
    ui->chatlist->scrollToBottom();
}

void allmain::dealMessageTime(QString curMsgTime)
{
    bool isShowTime = false;

    if (ui->chatlist->count() > 0) {
        // 获取最后一条消息
        QListWidgetItem* lastItem = ui->chatlist->item(ui->chatlist->count() - 1);
        QNChatMessage* messageW = (QNChatMessage*)ui->chatlist->itemWidget(lastItem);

        // 获取上一条消息的时间戳
        QString lastTimeStr = messageW->time();
        QDateTime lastDateTime = QDateTime::fromString(lastTimeStr, Qt::ISODate);  // 从 ISO 8601 格式解析
        if (!lastDateTime.isValid()) {
            qDebug() << "Invalid lastTimeStr format:" << lastTimeStr;
            return;
        }

        lastDateTime = lastDateTime.toTimeZone(QTimeZone::systemTimeZone());  // 转换为系统本地时区
        int lastTime = lastDateTime.toSecsSinceEpoch(); // 转换为秒级时间戳

        // 获取当前消息的时间戳
        QDateTime curDateTime = QDateTime::fromString(curMsgTime, Qt::ISODate);  // 从 ISO 8601 格式解析
        if (!curDateTime.isValid()) {
            qDebug() << "Invalid curMsgTime format:" << curMsgTime;
            return;
        }

        curDateTime = curDateTime.toTimeZone(QTimeZone::systemTimeZone());  // 转换为系统本地时区
        int curTime = curDateTime.toSecsSinceEpoch();



        // 如果当前消息与上一个消息的时间差超过 60 秒，显示时间
        isShowTime = (curTime - lastTime) > 60;
    } else {
        // 第一条消息，显示时间
        isShowTime = true;
    }

    if (isShowTime) {
        QNChatMessage* messageTime = new QNChatMessage(ui->chatlist->parentWidget());
        QListWidgetItem* itemTime = new QListWidgetItem(ui->chatlist);

        QSize size = QSize(ui->chatlist->width(), 40);  // 设置时间标签的大小
        messageTime->resize(size);
        itemTime->setSizeHint(size);
        messageTime->setText(curMsgTime, curMsgTime, size, QNChatMessage::User_Time);  // 设置时间标签
        ui->chatlist->setItemWidget(itemTime, messageTime);  // 添加时间标签到列表
    }
}

void allmain::ChatMessageRecived(QString mess)
{
    QString time = QDateTime::currentDateTime().toString(Qt::ISODate);
    bool isReseving = true;
    if(isReseving){
        dealMessageTime(time);
        QNChatMessage* messageW = new QNChatMessage(ui->chatlist->parentWidget());
        QListWidgetItem* item = new QListWidgetItem(ui->chatlist);
        dealMessage(messageW, item, mess, time, QNChatMessage::User_She);
    }

}



void allmain::ChatMessageSend()
{

    if(ui->messagetextEdit->toPlainText()=="")
    {
        return;
    }
    QString msg = ui->messagetextEdit->toPlainText();
    socket->sendchatRequest(client->getClientId(),msg);
    QString time = QDateTime::currentDateTime().toString(Qt::ISODate);
    dealMessageTime(time);
    QNChatMessage* messageW = new QNChatMessage(ui->chatlist->parentWidget());
    messageW->setRightPixmap(QPixmap(""));
    QListWidgetItem* item = new QListWidgetItem(ui->chatlist);
    dealMessage(messageW, item, msg, time, QNChatMessage::User_Me);
    ui->messagetextEdit->clear();
}


void allmain::on_sendmessagebtn_clicked()
{
    ChatMessageSend();
    // QString text=ui->messagetextEdit->toPlainText();
    // ui->messagetextEdit->clear();
    // socket->sendchatRequest(client->getClientId(),text);
}

bool allmain::eventFilter(QObject *target, QEvent *event)
{
    if(target == ui->messagetextEdit)
    {
        if(event->type() == QEvent::KeyPress)//回车键
        {
            QKeyEvent *k = static_cast<QKeyEvent *>(event);
            if(k->key() == Qt::Key_Return)
            {
                on_sendmessagebtn_clicked();
                return true;
            }
        }
    }
    return QWidget::eventFilter(target,event);
}


void allmain::on_serverbtn_clicked()
{

}

void allmain::getallProducts()
{
    socket->sendgetallProcustsRequest();
}

void allmain::getallonsellProducts()
{
    getallProducts();
    AllonsellProducts.clear();
    for(const auto&Pro: AllProducts)
    {
        if(Pro["discount"].toFloat()<1)
        {
            AllonsellProducts.append(Pro);
        }
    }
}

void allmain::getallorders()
{
    socket->sendgetallordersRequest(client->getClientId());
}

void allmain::updateProductList()
{
    ui->productList->clear();

    if( currentProList)
    {
        for(int i=0;i<AllProducts.size();i++)
        {
            ProductWidget* Prowidget = new ProductWidget(
                AllProducts[i]["id"].toInt(),
                AllProducts[i]["img_path"].toString(),
                AllProducts[i]["name"].toString(),
                AllProducts[i]["price"].toFloat(),
                this ,// 父控件
                AllProducts[i]["quantity"].toInt(),
                AllProducts[i]["purchased"].toInt(),
                AllProducts[i]["discount"].toFloat()
                );
            Prowidget->ProductsForm();

            QListWidgetItem *item = new QListWidgetItem(ui->productList);
            item->setSizeHint(QSize(150, 200));
            ui->productList->setItemWidget(item, Prowidget);
        }
        //连接界面和双击事件
        connectDoubleclicked();
    }
    else
    {
        for(int i=0;i<AllonsellProducts.size();i++)
        {
            ProductWidget* Prowidget = new ProductWidget(
                AllonsellProducts[i]["id"].toInt(),
                AllonsellProducts[i]["img_path"].toString(),
                AllonsellProducts[i]["name"].toString(),
                AllonsellProducts[i]["price"].toFloat(),
                this ,// 父控件
                AllonsellProducts[i]["quantity"].toInt(),
                AllonsellProducts[i]["purchased"].toInt(),
                AllonsellProducts[i]["discount"].toFloat()
                );
            Prowidget->ProductsForm();
            QListWidgetItem *item = new QListWidgetItem(ui->productList);
            item->setSizeHint(QSize(150, 200));
            ui->productList->setItemWidget(item, Prowidget);
        }
        //连接界面和双击事件
        connectDoubleclicked();
    }
}


void allmain::on_nomalproductbtn_clicked()
{
    currentProList=true;
    getallProducts();
}


void allmain::on_onsellproductbtn_clicked()
{
    currentProList=false;
    getallonsellProducts();
}

void allmain::on_searchlineEdit_textChanged(const QString &searchText)
{
    // 如果搜索框为空，隐藏下拉列表
    if (searchText.isEmpty()) {
        ui->searchlistWidget->hide();
        return;
    }

    // 清空下拉列表
    ui->searchlistWidget->clear();

    // 遍历商品列表，添加符合条件的商品到下拉列表
    for (int i = 0; i < AllProducts.size(); i++) {
        QString productName = AllProducts[i]["name"].toString();
        if (productName.contains(searchText, Qt::CaseInsensitive))
        // 创建自定义商品控件
        {
            ProductWidget* Prowidget = new ProductWidget(
                AllProducts[i]["id"].toInt(),
                AllProducts[i]["img_path"].toString(),
                AllProducts[i]["name"].toString(),
                AllProducts[i]["price"].toFloat(),
                this ,// 父控件
                AllProducts[i]["quantity"].toInt(),
                AllProducts[i]["purchased"].toInt(),
                AllProducts[i]["discount"].toFloat()
                );
            Prowidget->searchForm(0);
            // 创建 QListWidgetItem
            QListWidgetItem* item = new QListWidgetItem(ui->searchlistWidget);

            // 设置 item 的高度和宽度（根据 Prowidget 的大小）
            item->setSizeHint(Prowidget->sizeHint());

            // 将 searchlistWidget 绑定到 QListWidgetItem
            ui->searchlistWidget->setItemWidget(item, Prowidget);

        }
    }

    //连接搜索界面和双击事件
    connectDoubleclicked();


    // 如果有匹配项，显示下拉列表
    if (!ui->searchlistWidget->count()) {
        ui->searchlistWidget->hide();
    } else {

        ui->searchlistWidget->show();
    }
}

void allmain::on_searchlineEdit_editingFinished()
{
    ui->searchlistWidget->hide();
}

void allmain::on_searchbtn_clicked()
{

    QString searchText=ui->searchlineEdit->text();
    if(searchText.isEmpty())
    {
         on_nomalproductbtn_clicked();
        return ;
    }
    ui->productList->clear();
    for (int i = 0; i < AllProducts.size(); i++) {
        QString productName = AllProducts[i]["name"].toString();
        if (productName.contains(searchText, Qt::CaseInsensitive))
        // 创建自定义商品控件
        {
            ProductWidget* Prowidget = new ProductWidget(
                AllProducts[i]["id"].toInt(),
                AllProducts[i]["img_path"].toString(),
                AllProducts[i]["name"].toString(),
                AllProducts[i]["price"].toFloat(),
                this ,// 父控件
                AllProducts[i]["quantity"].toInt(),
                AllProducts[i]["purchased"].toInt(),
                AllProducts[i]["discount"].toFloat()

                );
            Prowidget->ProductsForm();
            QListWidgetItem *item = new QListWidgetItem(ui->productList);
            item->setSizeHint(QSize(150, 200));
            ui->productList->setItemWidget(item, Prowidget);

            //连接商品界面和双击事件
            connectDoubleclicked();

        }
    }
}

void allmain::connectDoubleclicked()
{
    // 遍历 QListWidget 中的所有 ProductWidget，连接双击信号
    for (int i = 0; i < ui->searchlistWidget->count(); ++i) {
        QListWidgetItem *item = ui->searchlistWidget->item(i);
        ProductWidget *productWidget = qobject_cast<ProductWidget *>(ui->searchlistWidget->itemWidget(item));
        if (productWidget) {
            connect(productWidget, &ProductWidget::productDoubleClicked, this, &allmain::onProWidgetDoubleClicked);
        }
    }

    // 遍历 QListWidget 中的所有 ProductWidget，连接双击信号
    for (int i = 0; i < ui->productList->count(); ++i) {
        QListWidgetItem *item = ui->productList->item(i);
        ProductWidget *productWidget = qobject_cast<ProductWidget *>(ui->productList->itemWidget(item));
        if (productWidget) {
            connect(productWidget, &ProductWidget::productDoubleClicked, this, &allmain::onProWidgetDoubleClicked);
        }
    }
}

void allmain::onProWidgetDoubleClicked(Product *Pro)
{
    currentPro=Pro;
    ui->productList->clear();
    ui->detailProwidget->raise();
    ui->Productwidget->hide();
    ui->detailProwidget->show();

    ui->ProPrice->clear();

    ui->Proimg->setPixmap(QPixmap(Pro->getImgPath()));
    ui->ProName->setText(Pro->getProName());
    ui->ProName->setStyleSheet("font-size: 16px;");
    ui->ProonsellPrice->setText(QString("￥%1").arg(QString::number(Pro->getProPrice()*Pro->getProdiscount(),'f',2)));
    ui->ProonsellPrice->setStyleSheet("font-size: 16px; color: red;");
    if(Pro->getProdiscount()<1)
    {
         ui->ProPrice->setText(QString("优惠前￥%1").arg(QString::number(Pro->getProPrice(),'f',2)));
         ui->ProPrice->setStyleSheet("font-size: 10px;");
         ui->Prodiscount->setText(QString("%1折").arg(QString::number(Pro->getProdiscount() * 10, 'f', 0)));
        ui->Prodiscount->setStyleSheet("font-size: 16px;");
    }
    else
    {
        ui->Prodiscount->setText("无");
         ui->Prodiscount->setStyleSheet("font-size: 16px;");
    }
    ui->weidao->setText("原味");
    ui->weidao->setStyleSheet("font-size: 16px;");
    ui->ProNumlineEdit->setText("1");

}

void allmain::on_returnbtn_clicked()
{
    ui->detailProwidget->hide();
    ui->Productwidget->show();
    updateProductList();

}


void allmain::on_AddTocartbtn_clicked()
{
    on_returnbtn_clicked();
    Order*order=new Order;
    int quantity=ui->ProNumlineEdit->text().toInt();
    order->setOrderClient(client->getClientName());
    order->setOrderClientId(client->getClientId());
    order->setOrderProductName(currentPro->getProName());
    order->setOrderProductId(currentPro->getProId());
    order->setOrderProductNum(quantity);
    order->setOrderCost(currentPro->getProPrice()*quantity*currentPro->getProdiscount());
    order->setOrderCheck(0);
    order->setOrderHide(-1);
    order->setOrderTime(QDate::currentDate());
    socket->sendaddorderRequest(order);
}


void allmain::on_checkBox_toggled(bool checked)
{
    // 遍历购物车列表中的所有 QListWidgetItem
    for (int i = 0; i < ui->shoppingcartListWidget->count(); ++i) {
        // 获取当前的 QListWidgetItem
        QListWidgetItem *item = ui->shoppingcartListWidget->item(i);

        // 获取当前 item 中的自定义控件 ShoppingCartItem
        ShoppingCartItem *cartItem = qobject_cast<ShoppingCartItem *>(ui->shoppingcartListWidget->itemWidget(item));

        if (cartItem) {
            // 设置 ShoppingCartItem 的复选框状态
            cartItem->getCheckBox()->setChecked(checked);
        }
    }
}

void allmain::updateTotalPriceLabel()
{
    float totalPrice = 0.0;

    // 遍历购物车列表中的所有 QListWidgetItem
    for (int i = 0; i < ui->shoppingcartListWidget->count(); ++i) {
        // 获取当前的 QListWidgetItem
        QListWidgetItem *item = ui->shoppingcartListWidget->item(i);

        // 获取当前 item 中的自定义控件 ShoppingCartItem
        ShoppingCartItem *cartItem = qobject_cast<ShoppingCartItem *>(ui->shoppingcartListWidget->itemWidget(item));

        if (cartItem && cartItem->getCheckBox()->isChecked()) {
            // 如果复选框被选中，将该项的总价格加入总价
            totalPrice += cartItem->getTotalPrice();
        }
    }

    // 更新 Label 的文本，显示总价格
    ui->totalPriceLabel->setText(QString("¥%1").arg(totalPrice, 0, 'f', 2));
    ui->totalPriceLabel->setStyleSheet(
        "QLabel {"
        "    font-size: 18px;"       // 字体大小
        "    font-weight: bold;"     // 字体加粗
        "    color: #d9534f;"        // 深红色，代表金额
        "    background-color: #f9f9f9;" // 浅灰色背景
        "    border: 2px solid #d9534f;" // 红色边框
        "    border-radius: 5px;"    // 圆角边框
        "    padding: 5px 10px;"     // 内边距
        "}"
        );

}


void allmain::on_deletecartbtn_clicked()
{
    // 获取购物车列表项的总数
     QList<int>Idlist;
    QVariantMap pro;
    int count = ui->shoppingcartListWidget->count();
    for (int i = count - 1; i >= 0; --i) {
        QListWidgetItem *item = ui->shoppingcartListWidget->item(i);
        ShoppingCartItem *cartItem = qobject_cast<ShoppingCartItem *>(ui->shoppingcartListWidget->itemWidget(item));

        if (cartItem && cartItem->getCheckBox()->isChecked()) {

            Idlist.append(cartItem->getOrderId());
            pro.insert(QString::number(cartItem->getproduct()->getProId()),-1*cartItem->getQuantity());


            delete item; // 自动移除 QListWidgetItem
        }
    }
    socket->senddelorderRequest(Idlist,pro);
    setNotification(1,"删除成功");
    // 更新总价格标签
    updateTotalPriceLabel();
}


void allmain::on_settlebtn_clicked()
{
    int count = ui->shoppingcartListWidget->count();
    QList<int>Idlist;
    QVariantMap pro;
    float sum=0.0;
    for (int i = count - 1; i >= 0; --i) {
        QListWidgetItem *item = ui->shoppingcartListWidget->item(i);
        ShoppingCartItem *cartItem = qobject_cast<ShoppingCartItem *>(ui->shoppingcartListWidget->itemWidget(item));

        if (cartItem && cartItem->getCheckBox()->isChecked()) {

            sum+=cartItem->getTotalPrice();
            // 创建新的 QListWidgetItem 并添加到 historyListWidget
            QListWidgetItem *listItem = new QListWidgetItem(ui->historyListWidget);
            int orderid=cartItem->getOrderId();
            Product*Pro=cartItem->getproduct();
            int num=cartItem->getQuantity();
            Idlist.append(orderid);
            ShoppingCartItem *newCartItem = new ShoppingCartItem(orderid,Pro,num);
            listItem->setSizeHint(newCartItem->sizeHint());
            ui->historyListWidget->addItem(listItem);
            ui->historyListWidget->setItemWidget(listItem, newCartItem);

            // 先移除购物车的 itemWidget
            ui->shoppingcartListWidget->removeItemWidget(item);

            // 删除购物车中的 QListWidgetItem
            delete item; // 自动移除 QListWidgetItem
        }
    }
    socket->sendupdateorderResquest(1,Idlist,client->getClientId(),client->getClientBought()+sum,pro);
    client->setClientBought(client->getClientBought()+sum);
    ui->BoughtPrice->setText(QString("¥%1").arg(client->getClientBought(), 0, 'f', 2));
    setNotification(1, "结算成功");
    // 更新总价格标签
    updateTotalPriceLabel();
}


void allmain::on_shoppingcartbtn_clicked()
{
    ui->shoppingcartListWidget->clear();
    ui->historyListWidget->clear();
    getallorders() ;
}


void allmain::on_historycheckBox_toggled(bool checked)
{
    // 遍历历史订单列表中的所有 QListWidgetItem
    for (int i = 0; i < ui->historyListWidget->count(); ++i) {
        // 获取当前的 QListWidgetItem
        QListWidgetItem *item = ui->historyListWidget->item(i);

        // 获取当前 item 中的自定义控件 ShoppingCartItem
        ShoppingCartItem *cartItem = qobject_cast<ShoppingCartItem *>(ui->historyListWidget->itemWidget(item));

        if (cartItem) {
            // 设置 ShoppingCartItem 的复选框状态
            cartItem->getCheckBox()->setChecked(checked);
        }
    }
}


void allmain::on_delhistoryPro_clicked()
{
    // 获取购物车列表项的总数
    QList<int>Idlist;
    QVariantMap pro;
    int count = ui->historyListWidget->count();
    for (int i = count - 1; i >= 0; --i) {
        QListWidgetItem *item = ui->historyListWidget->item(i);
        ShoppingCartItem *cartItem = qobject_cast<ShoppingCartItem *>(ui->historyListWidget->itemWidget(item));

        if (cartItem && cartItem->getCheckBox()->isChecked()) {

            Idlist.append(cartItem->getOrderId());

            delete item; // 自动移除 QListWidgetItem
        }
    }
    socket->sendupdateorderResquest(3,Idlist,client->getClientId(),client->getClientBought(),pro);
    setNotification(1,"删除成功");

}


void allmain::on_returnPro_clicked()
{
    float sum=0.0;
    // 获取购物车列表项的总数
    QList<int>Idlist;
    QVariantMap pro;
    int count = ui->historyListWidget->count();
    for (int i = count - 1; i >= 0; --i) {
        QListWidgetItem *item = ui->historyListWidget->item(i);
        ShoppingCartItem *cartItem = qobject_cast<ShoppingCartItem *>(ui->historyListWidget->itemWidget(item));

        if (cartItem && cartItem->getCheckBox()->isChecked()) {

            sum+=cartItem->getTotalPrice();

            Idlist.append(cartItem->getOrderId());
            pro.insert(QString::number(cartItem->getproduct()->getProId()),-1*cartItem->getQuantity());
            delete item; // 自动移除 QListWidgetItem
        }
    }

    socket->sendupdateorderResquest(2,Idlist,client->getClientId(),client->getClientBought()-sum,pro);
    client->setClientBought(client->getClientBought()-sum);
    ui->BoughtPrice->setText(QString("¥%1").arg(client->getClientBought(), 0, 'f', 2));
    setNotification(1,"退货成功");
}


void allmain::on_directlybuybtn_clicked()
{
    on_returnbtn_clicked();
    Order*order=new Order;
    int quantity=ui->ProNumlineEdit->text().toInt();
    order->setOrderClient(client->getClientName());
    order->setOrderClientId(client->getClientId());
    order->setOrderProductName(currentPro->getProName());
    order->setOrderProductId(currentPro->getProId());
    order->setOrderProductNum(quantity);
    order->setOrderCost(currentPro->getProPrice()*quantity*currentPro->getProdiscount());
    order->setOrderCheck(1);
    order->setOrderHide(1);
    order->setOrderTime(QDate::currentDate());

    socket->sendaddorderRequest(order);

}

