#include "allmain.h"
#include "ui_allmain.h"
#include"tcpserver.h"
allmain::allmain(QMainWindow *parent) : QMainWindow(parent) , ui(new Ui::allmain)
{
    ui->setupUi(this);
    setAddorDelBtn();
    setTabName();

    server=new TcpServer(this,8080);
    product=new Product;
    client=new Client;
    order=new Order;
    chatRecording=new chatRecord;
    serverinit();
    setslot();
    SearchInit();
    delSearchInit();
    getProductslist(); // 获取商品数据
    ui->messagetextEdit->installEventFilter(this);
}

allmain::~allmain()
{
    delete ui;
}


void allmain::setslot()
{
    connect(server,&TcpServer::sendDisconnectedSignal,[=](qintptr socketDiscriptor){
        setNotification(2,QString::number(socketDiscriptor)+"断开连接");
        updateclientdisconnect(socketDiscriptor);

    });
    //消息
    connect(server,&TcpServer::sglRecivedReomClient,[=](QByteArray message,qintptr socketDiscriptor){
        dealMessage(message,socketDiscriptor);
    });
    connect(this,&allmain::sglSendByteArray,[=](QByteArray message,qintptr socketDiscriptor){
        server->dataSendFromServer(message,socketDiscriptor);
    });
    connect(this,&allmain::successconnect,[=](Client*client,qintptr socketDiscriptor){
        setNotification(1,client->getClientName()+"上线");
        updateclientconnect(client,socketDiscriptor);
    });
    connect(ui->clientlist, &QListWidget::itemClicked, this,&allmain::onClientItemClicked);



}

void allmain::setAddorDelBtn()
{
    ui->widNewMus->setGeometry(200,30,348,32);
    ui->widNewMus->setStyleSheet("QWidget#widNewMus{background:rgb(255,255,255);border:1px solid rgb(187,187,187);border-radius:16px;}");
    ui->ptnNew1->setParent(ui->widNewMus);
    ui->ptnNew1->setGeometry(0,1,115,30);
    ui->ptnNew1->move(1,1);
    ui->ptnNew1->setCheckable(true);
    ui->ptnNew2->setParent(ui->widNewMus);
    ui->ptnNew2->setGeometry(ui->ptnNew1->width()+2,1,115,30);
    ui->ptnNew2->move(ui->ptnNew1->width()+1,1);
    ui->ptnNew2->setCheckable(true);
    ui->ptnNew3->setParent(ui->widNewMus);
    ui->ptnNew3->setGeometry(ui->ptnNew2->width()*2+4,1,115,30);
    ui->ptnNew3->move(ui->ptnNew1->width()*2+2,1);
    ui->ptnNew3->setCheckable(true);
    ui->ptnNew1->setStyleSheet("QPushButton{color:rgb(55,55,55);border:0px;background:rgb(255,255,255);border-radius:14px;}"
                              "QPushButton:hover{border:0px;background:rgb(244,244,244);border-radius:14px;}"
                              "QPushButton:checked{color:rgb(255,255,255);border:0px;background:rgb(187,187,187);border-radius:14px;}");
    ui->ptnNew2->setStyleSheet("QPushButton{color:rgb(55,55,55);border:0px;background:rgb(255,255,255);border-radius:14px;}"
                               "QPushButton:hover{border:0px;background:rgb(244,244,244);border-radius:14px;}"
                               "QPushButton:checked{color:rgb(255,255,255);border:0px;background:rgb(187,187,187);border-radius:14px;}");
    ui->ptnNew3->setStyleSheet("QPushButton{color:rgb(55,55,55);border:0px;background:rgb(255,255,255);border-radius:14px;}"
                               "QPushButton:hover{border:0px;background:rgb(244,244,244);border-radius:14px;}"
                               "QPushButton:checked{color:rgb(255,255,255);border:0px;background:rgb(187,187,187);border-radius:14px;}");
    QButtonGroup * btnGroup = new QButtonGroup(this);
    btnGroup->addButton(ui->ptnNew1,0);
    btnGroup->addButton(ui->ptnNew2,1);
    btnGroup->addButton(ui->ptnNew3,2);
    btnGroup->setExclusive(true);
    btnGroup->button(0)->setChecked(true);
    connect(btnGroup, QOverload<int>::of(&QButtonGroup::buttonClicked),[=](int i){
        ui->AddANDRemoveTable->setCurrentIndex(i);
    });
    connect(ui->ptnNew1,&QPushButton::clicked,[=](){
        ui->addbtn->setText("添加商品");
        ui->GoodsName->clear();
        ui->GoodsPrice->clear();
        ui->Goodsdiscount->clear();
        ui->Goodsnumber->clear();
        ui->picshow->setStyleSheet(
            "QPushButton {"
            "background: transparent; "
            "border: none; "
            "}"
            "QPushButton:hover {"
            "background-color: rgba(255, 255, 255, 50%); "  // 悬停时按钮的颜色变化（半透明白色）
            "}"
            "QPushButton:pressed {"
            "background-color: rgba(0, 0, 0, 50%); "  // 按钮被按下时的效果（半透明黑色）
            "}"
            );
    });


}
void allmain::setTabName(){


    ui->tabWidget->setTabIcon(0,QIcon(":/images/goods.png"));
    ui->tabWidget->setTabText(0,"货物");
    ui->tabWidget->setTabIcon(1,QIcon(":/images/customer.png"));
    ui->tabWidget->setTabText(1,"用户");
    ui->tabWidget->setTabIcon(2,QIcon(":/images/activity.png"));
    ui->tabWidget->setTabText(2,"数据");

    ui->AddANDRemoveTable->setCurrentIndex(0);
    QPixmap originalPixmap(":/images/logo1.pbm");
    ui->logo->setPixmap(originalPixmap);
    // 设置样式表
    ui->tabWidget->setStyleSheet(R"(
    QTabBar::tab {
        background: #f2f2f2;         /* 未选中选项卡背景颜色 */
        color: black;               /* 未选中选项卡字体颜色 */
        border: 1px solid #ccc;     /* 边框 */
        padding: 10px 20px;         /* 内边距，决定选项卡大小 */
        margin: 2px;                /* 选项卡间距 */
        border-top-left-radius: 5px; /* 左上圆角 */
        border-top-right-radius: 5px; /* 右上圆角 */
    }
    QTabBar::tab:selected {
        background: #ffc107;        /* 选中选项卡背景颜色 */
        color: white;              /* 选中选项卡字体颜色 */
        font-weight: bold;         /* 字体加粗 */
        padding: 12px 22px;        /* 选中选项卡大小变化 */
        border: 2px solid #ffa000; /* 边框加粗 */
        margin-bottom: -1px;       /* 让选中选项卡和内容区域贴合 */
    }
    QTabBar::tab:hover {
        background: #e0e0e0;       /* 鼠标悬停时选项卡背景颜色 */
        color: #333;              /* 鼠标悬停时字体颜色 */
    }
    QTabWidget::pane {
        border: 1px solid #ccc;    /* 选项卡内容部分边框 */
        margin: 0px;               /* 移除内容区域的外边距 */
    }
)");

    //ui->logo->setPixmap(p);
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

void allmain::serverinit()
{
    //添加商品界面

    ui->picshow->setStyleSheet(
        "QPushButton {"
        "background: transparent; "
        "border: none; "
        "}"
        "QPushButton:hover {"
        "background-color: rgba(255, 255, 255, 50%); "  // 悬停时按钮的颜色变化（半透明白色）
        "}"
        "QPushButton:pressed {"
        "background-color: rgba(0, 0, 0, 50%); "  // 按钮被按下时的效果（半透明黑色）
        "}"
        );
    ui->picAdd->setPixmap(QPixmap(":/images/pisshow.jpg"));
    //初始化锁定聊天框
    ui->messagetextEdit->setReadOnly(true);


}



void allmain::on_picshow_clicked()
{
    picshow = QFileDialog::getOpenFileName(this,"打开文件","D:/QT_test/server/images");
    ui->picshow->setStyleSheet("QPushButton{border-image:url("+picshow+");}");
    if(picshow==""||picshow.isNull())
        ui->picshow->setStyleSheet(
            "QPushButton {"
            "background: transparent; "
            "border: none; "
            "}"
            "QPushButton:hover {"
            "background-color: rgba(255, 255, 255, 50%); "  // 悬停时按钮的颜色变化（半透明白色）
            "}"
            "QPushButton:pressed {"
            "background-color: rgba(0, 0, 0, 50%); "  // 按钮被按下时的效果（半透明黑色）
            "}"
            );
}


void allmain::on_addbtn_clicked()
{
    Product*pro=nullptr;

    QString name=ui->GoodsName->text();
    QString price=ui->GoodsPrice->text();
    QString num=ui->Goodsnumber->text();
    QString discount=ui->Goodsdiscount->text();
    if(name.isEmpty()||price.isEmpty()||num.isEmpty())
    {
        setNotification(2,"商品信息不全");
        return;
    }
     if(ui->addbtn->text()=="添加商品")
    {
        pro=new Product;
        pro->setImgPath(picshow);
        pro->setProName(name);
        pro->setProNum(num.toInt());
        pro->setProPrice(price.toFloat());
        int flag;
        if(!discount.isEmpty())
         {
            pro->setProdiscount(discount.toFloat());
         }

         flag=this->product->addPro(pro);

         if(flag)
         {
            setNotification(1,"添加成功");
            ui->GoodsName->clear();
            ui->GoodsPrice->clear();
            ui->Goodsnumber->clear();
            ui->Goodsdiscount->clear();
            picshow="";
            ui->picshow->setStyleSheet(
                "QPushButton {"
                "background: transparent; "
                "border: none; "
                "}"
                "QPushButton:hover {"
                "background-color: rgba(255, 255, 255, 50%); "  // 悬停时按钮的颜色变化（半透明白色）
                "}"
                "QPushButton:pressed {"
                "background-color: rgba(0, 0, 0, 50%); "  // 按钮被按下时的效果（半透明黑色）
                "}"
                );
         }
    }
     else if(ui->addbtn->text()=="修改商品")
     {
        pro=doubleclickedPro;
        pro->setProName(name);
        pro->setImgPath(picshow);
        pro->setProNum(num.toInt());
        pro->setProPrice(price.toFloat());
        if(!discount.isEmpty())
        {
            pro->setProdiscount(discount.toFloat());
        }
         int flag=this->product->changePro(pro);
        if(flag)
         {
             setNotification(1,"修改成功");
            ui->GoodsName->clear();
            ui->GoodsPrice->clear();
            ui->Goodsnumber->clear();
            ui->Goodsdiscount->clear();
            picshow="";
            ui->picshow->setStyleSheet(
                "QPushButton {"
                "background: transparent; "
                "border: none; "
                "}"
                "QPushButton:hover {"
                "background-color: rgba(255, 255, 255, 50%); "  // 悬停时按钮的颜色变化（半透明白色）
                "}"
                "QPushButton:pressed {"
                "background-color: rgba(0, 0, 0, 50%); "  // 按钮被按下时的效果（半透明黑色）
                "}"
                );
        }

    }
}



void allmain::dealMessage(QByteArray message, qintptr socketDiscriptor)
{
    QMutexLocker lock(&mutex);
    Client *client=new Client;
    QDataStream in(&message, QIODevice::ReadOnly);
    QString command;
    in >> command;

    // qDebug() << "Command received:" << command;
    // qDebug() << "Expected command:" << QString::number(addorder);

    if(command==QString::number(login))
    {
        QString name,pwd;
        in>>name>>pwd;
        client->setClientName(name);
        client->setClientPwd(pwd);
        QByteArray response;
        QDataStream out(&response, QIODevice::WriteOnly);
        if (client->checklogin(client))
        {
            out <<QString::number(login)<< QString("Login successful")<<client->getClientId()<<client->getClientBought()<<client->getClientPhone();
            emit successconnect(client,socketDiscriptor);
        }
        else
        {
            out <<QString::number(login)<< QString("Login failed");
        }
        emit server->sglSendFromServer(response,socketDiscriptor);
    }
    else if(command==QString::number(regestersign))
    {
        QString name, pwd,phone;
        in >> name >> pwd>>phone;
        client->setClientName(name);
        client->setClientPwd(pwd);
        client->setClientPhone(phone.toInt());
        QByteArray response;
        QDataStream out(&response, QIODevice::WriteOnly);
        if (client->insert(client)) {
            out <<QString::number(regestersign)<< QString("Registration successful");
        } else {
            out <<QString::number(regestersign)<< QString("Registration failed");
        }
        emit server->sglSendFromServer(response,socketDiscriptor);
    }
    else if(command==QString::number(clientUpdate))
    {
        QString username, password,phone;
        int id;
        in >> username >> password>>phone>>id;
        QByteArray response;
        QDataStream out(&response, QIODevice::WriteOnly);
        client->setClientName(username);
        client->setClientPwd(password);
        client->setClientPhone(phone.toInt());
        client->setClientId(id);
        if (client->UpdateClient(client)) {
            out << QString::number(clientUpdate)<<QString("update successful");
        } else {
            out << QString::number(clientUpdate)<<QString("update failed");
        }
        emit server->sglSendFromServer(response,socketDiscriptor);

    }
    else if(command==QString::number(clientchat))
    {
        QString msg;int id;
        in>>id>>msg;
        chatRecording->saveChatRecord(id,msg,"received");
        QString time = QDateTime::currentDateTime().toString(Qt::ISODate);
        dealchatMessageTime(time);
        QNChatMessage* messageW = new QNChatMessage(ui->chatlist->parentWidget());
        QListWidgetItem* item = new QListWidgetItem(ui->chatlist);
        dealchatMessage(messageW, item, msg, time, QNChatMessage::User_She);
    }
    else if(command==QString::number(clientforrecording))
    {
        int id;
        in>>id;
        QList<QVariantMap> chatRecords=chatRecording->loadChatRecords(id);
        QByteArray response;
        QDataStream out(&response, QIODevice::WriteOnly);
        out.setVersion(QDataStream::Qt_5_15); // 设置 Qt 版本
        // 序列化聊天记录的数量
        out<< QString::number(clientforrecording);
        out << chatRecords.size();

        // 序列化每条聊天记录
        for (const QVariantMap &record : chatRecords) {
            out << record; // 将 QVariantMap 序列化
        }

       emit server->sglSendFromServer(response,socketDiscriptor);

    }
    else if(command==QString::number(forproductlist))
    {

        QList<QVariantMap> allPro=getProductslist();
        QByteArray response;
        QDataStream out(&response, QIODevice::WriteOnly);
       // out.setVersion(QDataStream::Qt_5_15); // 设置 Qt 版本
        // 序列化聊天记录的数量
        out<< QString::number(forproductlist);
        out << allPro.size();

        // 序列化每条聊天记录
        for (const QVariantMap &Pro : allPro) {
            out << Pro; // 将 QVariantMap 序列化
        }

         emit server->sglSendFromServer(response,socketDiscriptor);
    }
    else if(command==QString::number(fororderlist))
    {
        int id;
        in>>id;
        QList<QVariantMap> allorders=order->getclientorder(id);
        QByteArray response;
        QDataStream out(&response, QIODevice::WriteOnly);
        out.setVersion(QDataStream::Qt_5_15); // 设置 Qt 版本

        out<< QString::number(fororderlist);
        out << allorders.size();
        for (const QVariantMap &ord : allorders) {
            out << ord; // 将 QVariantMap 序列化
        }
        emit server->sglSendFromServer(response,socketDiscriptor);

    }
    else if(command==QString::number(addorder))
    {

        Order *ord=new Order;
        QString orderProductName;
        int orderProductNum;
        int orderProductId;
        float orderCost;
        QString orderClient;
        int orderClientId;
        int orderCheck;
        int orderHide;
        QDate orderTime;

        in >> orderProductName;
        in >> orderProductNum;
        in >> orderProductId;
        in >> orderCost;
        in >> orderClient;
        in >> orderClientId;
        in >> orderCheck;
        in >> orderHide;
        in >> orderTime; // 直接读取为 QDate
        QVariantMap pro;
        pro.insert(QString::number(orderProductId),orderProductNum);
        int flag=product->updateProducts(pro);
        QByteArray response;
        QDataStream out(&response, QIODevice::WriteOnly);
        if(flag)
        {
            // 将读取的数据设置到 Order 对象
            ord->setOrderProductName(orderProductName);
            ord->setOrderProductNum(orderProductNum);
            ord->setOrderProductId(orderProductId);
            ord->setOrderCost(orderCost);
            ord->setOrderClient(orderClient);
            ord->setOrderClientId(orderClientId);
            ord->setOrderCheck(orderCheck);
            ord->setOrderHide(orderHide);
            ord->setOrderTime(orderTime); // 直接设置 QDate
            int Ordid=ord->insert(ord);

            out<< QString::number(addorder)<<flag<<Ordid;

        }
        else
        {
            out<< QString::number(addorder)<<flag;
        }
        emit server->sglSendFromServer(response,socketDiscriptor);

    }
    else if(command==QString::number(deleteorder))
    {
        QList<int>Idlist;
        QVariantMap pro;
        in>>Idlist>>pro;
        order->delOrder(Idlist);
        product->updateProducts(pro);
    }
    else if(command==QString::number(updateorder))
    {
        int flag;
        in>>flag;
        QVariantMap pro;
        if(flag==1||flag==2)
        {
            QList<int>Idlist;
            int clientid;
            float totalprice;

            in>>Idlist>>clientid>>totalprice>>pro;
            client->setClientId(clientid);
            client->setClientBought(totalprice);
            order->updateOrder(flag,Idlist);
            client->UpdateclientPrice(client);
            if(flag==2)
                product->updateProducts(pro);

        }
        else if(flag==3)
        {
            QList<int>Idlist;
            in>>Idlist;
            order->updateOrder(flag,Idlist);
        }

    }

}


QList<QVariantMap> allmain::getProductslist()
{
    AllProducts=product->getAllProducts();
    return AllProducts;
}

QList<QVariantMap> allmain::getClientlist()
{
    Allclient=client->getAllclient();
    return Allclient;
}


void allmain::on_refreshbtn_clicked()
{
    getProductslist(); // 获取商品数据
    if(!ui->searchlineEdit->text().isEmpty())
    {
        on_searchbtn_clicked();
        return ;
    }

    ui->ProList->clear(); // 清空当前的 QListWidget 项目
    for (int i = 0; i < AllProducts.size(); i++) {
        // 创建自定义商品控件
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
        Prowidget->searchForm(1);

        // 创建 QListWidgetItem
        QListWidgetItem* item = new QListWidgetItem(ui->ProList);

        // 设置 item 的高度和宽度（根据 Prowidget 的大小）
        item->setSizeHint(Prowidget->sizeHint());

        // 将 Prowidget 绑定到 QListWidgetItem
        ui->ProList->setItemWidget(item, Prowidget);

        //连接商品界面和双击事件
        connectProListWidget();


        // 调试输出
        // qDebug() << AllProducts[i]["id"].toInt();
        // qDebug().noquote() << AllProducts[i]["name"].toString();
        // qDebug() << AllProducts[i]["price"].toFloat();
        // qDebug() << AllProducts[i]["quantity"].toInt();
        }
}

void allmain::SearchInit()
{
    //初始化搜索的ListWidget
    ui->searchlistWidget->setFocusPolicy(Qt::NoFocus); // 取消焦点
    ui->searchlistWidget->hide(); // 初始状态隐藏

    ui->searchlistWidget->setStyleSheet(R"(
    QListWidget::item:selected {
        background-color: transparent; /* 禁用选中背景色 */
    }
    QListWidget::item {
        border: none; /* 移除列表项的边框 */
    }
    QListWidget::item:hover {
        background-color: #d3e9ff; /* 鼠标悬浮时的背景颜色 */
    }
)");

    ui->ProList->setStyleSheet(R"(
    QListWidget::item:selected {
        background-color: transparent; /* 禁用选中背景色 */
    }
    QListWidget::item {
        border: none; /* 移除列表项的边框 */
    }
    QListWidget::item:hover {
        background-color: #d3e9ff; /* 鼠标悬浮时的背景颜色 */
    }
)");

    //搜索图标
    ui->searchbtn->setIcon(QIcon(":/images/search.jpg"));
     ui->searchbtn->setIconSize(QSize(ui->searchbtn->width()-10, ui->searchbtn->height()-10));
    //刷新图标
    ui->refreshbtn->setIcon(QIcon(":/images/refresh.jpg"));
    ui->refreshbtn->setIconSize(QSize(ui->refreshbtn->width()-10, ui->refreshbtn->height()-10));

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
    connectSearchListWidget();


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
        on_refreshbtn_clicked();
        return ;
    }
    ui->ProList->clear();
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
            Prowidget->searchForm(1);
            // 创建 QListWidgetItem
            QListWidgetItem* item = new QListWidgetItem(ui->ProList);

            // 设置 item 的高度和宽度（根据 Prowidget 的大小）
            item->setSizeHint(Prowidget->sizeHint());

            // 将 Prowidget 绑定到 QListWidgetItem
            ui->ProList->setItemWidget(item, Prowidget);

            //连接商品界面和双击事件
            connectProListWidget();

        }
    }
}

void allmain::delSearchInit()
{
    //初始化搜索的ListWidget
    //ui-> searchlistWidget->setWindowFlags(Qt::Popup); // 设置为弹出窗口
    ui->delSearchlist->setFocusPolicy(Qt::NoFocus); // 取消焦点
    ui->delSearchlist->hide(); // 初始状态隐藏

    ui->delSearchlist->setStyleSheet(R"(
    QListWidget::item:selected {
        background-color: transparent; /* 禁用选中背景色 */
    }
    QListWidget::item {
        border: none; /* 移除列表项的边框 */
    }
    QListWidget::item:hover {
        background-color: #d3e9ff; /* 鼠标悬浮时的背景颜色 */
    }
)");

    ui->delProList->setStyleSheet(R"(
    QListWidget::item:selected {
        background-color: transparent; /* 禁用选中背景色 */
    }
    QListWidget::item {
        border: none; /* 移除列表项的边框 */
    }
    QListWidget::item:hover {
        background-color: #d3e9ff; /* 鼠标悬浮时的背景颜色 */
    }
)");
    //删除图标
    ui->delbtn->setIcon(QIcon(":/images/btn_delete_n.png"));
    ui->delbtn->setIconSize(ui->delbtn->size());
    //搜索图标
    ui->delsearchbtn->setIcon(QIcon(":/images/search.jpg"));
    ui->delsearchbtn->setIconSize(QSize(ui->delsearchbtn->width()-10, ui->delsearchbtn->height()-10));
    //刷新图标
    ui->delrefreshbtn->setIcon(QIcon(":/images/refresh.jpg"));
    ui->delrefreshbtn->setIconSize(QSize(ui->delrefreshbtn->width()-10, ui->delrefreshbtn->height()-10));

}


void allmain::on_delsearchbtn_clicked()
{
    QString delsearchText=ui->delsearchlineEdit->text();
    if(delsearchText.isEmpty())
    {
        return ;
    }
    ui->delProList->clear();
    for (int i = 0; i < AllProducts.size(); i++) {
        QString productName = AllProducts[i]["name"].toString();
        if (productName.contains(delsearchText, Qt::CaseInsensitive))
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
            Prowidget->Deleteform(1);
            // 创建 QListWidgetItem
            QListWidgetItem* item = new QListWidgetItem(ui->delProList);

            // 设置 item 的高度和宽度（根据 Prowidget 的大小）
            item->setSizeHint(Prowidget->sizeHint());

            // 将 Prowidget 绑定到 QListWidgetItem
            ui->delProList->setItemWidget(item, Prowidget);
            //ui->ProList->update();
            // ui->ProList->repaint();
        }
    }
}


void allmain::on_delsearchlineEdit_textChanged(const QString &delsearchText)
{
    // 如果搜索框为空，隐藏下拉列表
    if (delsearchText.isEmpty()) {
        ui->delSearchlist->hide();
        return;
    }

    // 清空下拉列表
    ui->delSearchlist->clear();
    // 遍历商品列表，添加符合条件的商品到下拉列表
    for (const auto &product : AllProducts) {
        QString productName = product["name"].toString();
        if (productName.contains(delsearchText, Qt::CaseInsensitive)) {
            ProductWidget* Prowidget = new ProductWidget(
                product["id"].toInt(),
                product["img_path"].toString(),
                product["name"].toString(),
                product["price"].toFloat(),
                this // 父控件
                );
            Prowidget->Deleteform(0);
            // 创建 QListWidgetItem
            QListWidgetItem* item = new QListWidgetItem(ui->delSearchlist);

            // 设置 item 的高度和宽度（根据 Prowidget 的大小）
            item->setSizeHint(Prowidget->sizeHint());

            // 将 searchlistWidget 绑定到 QListWidgetItem
            ui->delSearchlist->setItemWidget(item, Prowidget);
            //ui->ProList->update();
            // ui->ProList->repaint();
        }
    }

    // 如果有匹配项，显示下拉列表
    if (!ui->delSearchlist->count()) {
        ui->delSearchlist->hide();
    } else {

        ui->delSearchlist->show();
    }
}


void allmain::on_delrefreshbtn_clicked()
{
    getProductslist(); // 获取商品数据
    if(!ui->delsearchlineEdit->text().isEmpty())
    {
        on_delsearchbtn_clicked();
        return ;
    }

    ui->delProList->clear(); // 清空当前的 QListWidget 项目

    for (int i = 0; i < AllProducts.size(); i++) {
        // 创建自定义商品控件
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
        Prowidget->Deleteform(1);

        // 创建 QListWidgetItem
        QListWidgetItem* item = new QListWidgetItem(ui->delProList);

        // 设置 item 的高度和宽度（根据 Prowidget 的大小）
        item->setSizeHint(Prowidget->sizeHint());

        // 将 Prowidget 绑定到 QListWidgetItem
        ui->delProList->setItemWidget(item, Prowidget);
        //ui->ProList->update();
        // ui->ProList->repaint();


    }
}


void allmain::on_delsearchlineEdit_editingFinished()
{
    ui->delSearchlist->hide();
}


void allmain::on_delbtn_clicked()
{
    QList<int>IdList;
    // 遍历 QListWidget 的所有项，删除被选中的项
    for (int i = 0; i < ui->delProList->count(); ++i) {
        QListWidgetItem *item = ui->delProList->item(i);
        ProductWidget *productWidget = qobject_cast<ProductWidget *>( ui->delProList->itemWidget(item));

        if (productWidget && productWidget->isChecked()) {
            IdList.append(productWidget->getdelid());
            delete ui->delProList->takeItem(i); // 删除项
            --i; // 更新索引
        }
    }
    int flag=product->deletePro(IdList);
    if(flag)
    {
        setNotification(1,"删除成功");
    }
    else
    {
        setNotification(2,"删除失败");
    }
}

void allmain::connectProListWidget()
{

    // 遍历 QListWidget 中的所有 ProductWidget，连接双击信号
    for (int i = 0; i < ui->ProList->count(); ++i) {
        QListWidgetItem *item = ui->ProList->item(i);
        ProductWidget *productWidget = qobject_cast<ProductWidget *>(ui->ProList->itemWidget(item));
        if (productWidget) {
            connect(productWidget, &ProductWidget::productDoubleClicked, this, &allmain::onProductWidgetDoubleClicked);
        }
    }
}

void allmain::connectSearchListWidget()
{
    // 遍历 QListWidget 中的所有 ProductWidget，连接双击信号
    for (int i = 0; i < ui->searchlistWidget->count(); ++i) {
        QListWidgetItem *item = ui->searchlistWidget->item(i);
        ProductWidget *productWidget = qobject_cast<ProductWidget *>(ui->searchlistWidget->itemWidget(item));
        if (productWidget) {
            connect(productWidget, &ProductWidget::productDoubleClicked, this, &allmain::onProductWidgetDoubleClicked);
        }
    }
}


void allmain::onProductWidgetDoubleClicked(Product*Pro)
{

    ui->AddANDRemoveTable->setCurrentIndex(0);
    ui->addbtn->setText("修改商品");
    ui->picshow->setStyleSheet("QPushButton{border-image:url("+Pro->getImgPath()+");}");
    ui->GoodsName->setText(Pro->getProName());
    ui->GoodsPrice->setText(QString::number(Pro->getProPrice(), 'f', 2)); // 'f' 表示浮点数，2 表示保留两位小数
    ui->Goodsdiscount->setText(QString::number(Pro->getProdiscount(), 'f', 2));
    ui->Goodsnumber->setText(QString::number(Pro->getProNum())) ;
    doubleclickedPro=Pro;
    picshow=Pro->getImgPath();
}



void allmain::on_refreshclientbtn_clicked()
{
    getClientlist(); // 从数据库获取最新的 client 数据

    // 用于跟踪哪些 item 已经处理过
    QSet<int> processedClientIds;

    // 遍历现有的 QListWidget，更新对应的 item 信息
    for (int i = 0; i < ui->clientlist->count(); ++i) {
        QListWidgetItem *item = ui->clientlist->item(i);
        Clientchatwidget *Clientwidget = qobject_cast<Clientchatwidget *>(ui->clientlist->itemWidget(item));

        if (Clientwidget == nullptr) {
            qDebug() << "Clientwidget is nullptr at index" << i;
            continue;
        }

        int clientId = Clientwidget->getUserId();
        bool found = false;

        // 查找 Allclient 中是否有匹配的 ID
        for (const auto &clientData : Allclient) {
            if (clientData["id"].toInt() == clientId) {
                // 更新现有的 item 的 name 和 boughtprice
                Clientwidget->updateClientInfo(
                    clientData["name"].toString(),
                    clientData["boughtprice"].toFloat()
                    );
                found = true;
                processedClientIds.insert(clientId); // 标记此 ID 已处理
                break;
            }
        }

        // 如果没有匹配的 ID，移除 item
        if (!found) {
            delete ui->clientlist->takeItem(i);
            --i; // 更新索引，因为删除了一个 item
        }
    }

    // 添加 Allclient 中剩余的未处理的 client 到 QListWidget
    for (const auto &clientData : Allclient) {
        int clientId = clientData["id"].toInt();
        if (!processedClientIds.contains(clientId)) {
            // 创建新的 Clientchatwidget
            Clientchatwidget *newClientWidget = new Clientchatwidget(
                clientId,
                clientData["name"].toString(),
                clientData["boughtprice"].toFloat(),
                this
                );
            newClientWidget->setclientitem();

            // 创建新的 QListWidgetItem 并绑定 Clientchatwidget
            QListWidgetItem *newItem = new QListWidgetItem(ui->clientlist);
            newItem->setSizeHint(newClientWidget->sizeHint());
            ui->clientlist->setItemWidget(newItem, newClientWidget);
        }
    }

    qDebug() << "Clientlist refreshed successfully.";
}


void allmain::updateclientconnect(Client *client, qintptr socketDiscriptor)
{
    on_refreshclientbtn_clicked();
    for(int i=0;i<ui->clientlist->count();i++)
    {
        QListWidgetItem *item = ui->clientlist->item(i);
        Clientchatwidget* Clientwidget = qobject_cast<Clientchatwidget *>( ui->clientlist->itemWidget(item));
        if(Clientwidget->getUserId()==client->getClientId())
        {
            if(ui->clientName->text()==QString::number(Clientwidget->getUserId()))
            {
                ui->messagetextEdit->setReadOnly(false);
            }
            Clientwidget->setsocketDescriptor(socketDiscriptor);
            Clientwidget->updateConnectionStatus(true);
        }

    }
}

void allmain::updateclientdisconnect(qintptr socketDiscriptor)
{
    on_refreshclientbtn_clicked();
    for(int i=0;i<ui->clientlist->count();i++)
    {
        QListWidgetItem *item = ui->clientlist->item(i);
        Clientchatwidget* Clientwidget = qobject_cast<Clientchatwidget *>( ui->clientlist->itemWidget(item));
        if(Clientwidget->getsocketDescriptor()==socketDiscriptor)
        {
            if(ui->clientName->text()==QString::number(Clientwidget->getUserId()))
            {
                 ui->messagetextEdit->setReadOnly(true);
            }
            Clientwidget->setsocketDescriptor(-1);
            Clientwidget->updateConnectionStatus(false);
        }

    }
}

void allmain::onClientItemClicked(QListWidgetItem *item)
{
    // 获取点击的 Clientchatwidget
    Clientchatwidget *clientWidget = qobject_cast<Clientchatwidget *>(ui->clientlist->itemWidget(item));
    if (!clientWidget) {
        qDebug() << "Clientchatwidget not found!";
        return;
    }

    ui->clientName->setText(QString::number(clientWidget->getUserId()));
    // 更新当前 socket 描述符
    currentSocketDescriptor = clientWidget->getsocketDescriptor();
    if(currentSocketDescriptor==-1)
    {
        ui->messagetextEdit->setReadOnly(true);
    }
    else
    {
         ui->messagetextEdit->setReadOnly(false);
    }
    // 清空消息区
    ui->chatlist->clear();
    // 加载消息记录

    QList<QVariantMap> chatRecords = chatRecording->loadChatRecords(clientWidget->getUserId());

    // 遍历消息记录并显示在消息区
    for (const auto &record : chatRecords) {
        QString direction = record.value("direction").toString();  // 消息方向
        QString message = record.value("message").toString();      // 消息内容
        QString timestamp = record.value("timestamp").toString();  // 消息时间

        dealchatMessageTime(timestamp);

        QNChatMessage* messageW = new QNChatMessage(ui->chatlist->parentWidget());
        QListWidgetItem* item = new QListWidgetItem(ui->chatlist);

        if (direction == "send")
        {
            dealchatMessage(messageW,item,message, timestamp,QNChatMessage::User_Me);
        }
        else if (direction == "received")
        {
            dealchatMessage(messageW,item,message, timestamp,QNChatMessage::User_She);
        }
    }
}

void allmain::dealchatMessage(QNChatMessage *messageW, QListWidgetItem *item, QString text, QString time, QNChatMessage::User_Type type)
{
    messageW->setFixedWidth(ui->chatlist->width());
    QSize size = messageW->fontRect(text);
    item->setSizeHint(size);
    messageW->setText(text, time, size, type);
    ui->chatlist->setItemWidget(item, messageW);
    // 每次更新后滚动到最底部
    ui->chatlist->scrollToBottom();
}

void allmain::dealchatMessageTime(QString curMsgTime)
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



void allmain::ChatMessageSend(QString msg)
{
    QString time = QDateTime::currentDateTime().toString(Qt::ISODate);
    dealchatMessageTime(time);
    QNChatMessage* messageW = new QNChatMessage(ui->chatlist->parentWidget());
    messageW->setRightPixmap(QPixmap(""));
    QListWidgetItem* item = new QListWidgetItem(ui->chatlist);
    dealchatMessage(messageW, item, msg, time, QNChatMessage::User_Me);
    ui->messagetextEdit->clear();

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

void allmain::on_sendmessagebtn_clicked()
{
    if(ui->messagetextEdit->toPlainText()=="")
    {
        return;
    }
    QString msg = ui->messagetextEdit->toPlainText();
    ChatMessageSend(msg);
    int id=ui->clientName->text().toInt();
    chatRecording->saveChatRecord(id,msg,"send");
    QByteArray response;
    QDataStream out(&response, QIODevice::WriteOnly);
    out<<QString::number(clientchat)<<msg;
    if(currentSocketDescriptor!=-1)
    {
         emit server->sglSendFromServer(response,currentSocketDescriptor);
    }


}





void allmain::on_sellnumchartbtn_clicked()
{
    displayTopProductsChart(ui->chartWidget);
}

void allmain::displayTopProductsChart(QWidget *chartWidget)
{
    QList<QVariantMap> topProducts = product->getsellnumList();

    if (topProducts.isEmpty()) {
        qDebug() << "No data available for chart.";
        return;
    }

    QBarSet *set = new QBarSet("Sales");
    QStringList categories;
    for (const QVariantMap &product : topProducts) {
        *set << product["pro_sellnum"].toInt();      // 添加销量数据
        categories << product["pro_name"].toString(); // 添加商品名称
    }

    QBarSeries *series = new QBarSeries();
    series->append(set);

    QChart *chart = new QChart();
    chart->addSeries(series);
    chart->setTitle("产品销量");
    chart->setAnimationOptions(QChart::SeriesAnimations);

    // 设置 X 轴（商品名称）
    QBarCategoryAxis *axisX = new QBarCategoryAxis();
    axisX->append(categories);
    axisX->setLabelsAngle(-45); // 倾斜显示商品名称，避免重叠
    chart->addAxis(axisX, Qt::AlignBottom);
    series->attachAxis(axisX);

    // 设置 Y 轴（销量）
    // 设置 Y 轴（销售额）
    QValueAxis *axisY = new QValueAxis();

    // 找到销售额的最大值
    float maxSales = 0;
    for (int i = 0; i < set->count(); ++i) {
        maxSales = fmax(maxSales, set->at(i));
    }

    // 设置 Y 轴范围
    axisY->setRange(0, maxSales * 1.1); // 留一些空间
    axisY->setLabelFormat("%.2f"); // 显示两位小数

    chart->addAxis(axisY, Qt::AlignLeft);
    series->attachAxis(axisY);


    // 美化图表
    chart->legend()->setVisible(true);
    chart->legend()->setAlignment(Qt::AlignBottom);

    // 添加鼠标悬浮显示
    QChartView *chartView = new QChartView(chart);
    chartView->setRenderHint(QPainter::Antialiasing);
    chartView->setRubberBand(QChartView::RectangleRubberBand);

    // 信号槽连接：鼠标悬浮显示数据
    QObject::connect(series, &QBarSeries::hovered, [=](bool status, int index) {
        if (status && index >= 0 && index < categories.size()) {
            QString tooltip = QString("商品: %1\n销售量: %2")
            .arg(categories[index])
                .arg(set->at(index));
            QToolTip::showText(QCursor::pos(), tooltip, chartView);
        } else {
            QToolTip::hideText();
        }
    });

    // 清理旧布局
    QLayout *oldLayout = chartWidget->layout();
    if (oldLayout) {
        QLayoutItem *item;
        while ((item = oldLayout->takeAt(0)) != nullptr) {
            delete item->widget();
            delete item;
        }
        delete oldLayout;
    }

    // 嵌入图表视图到 UI
    QVBoxLayout *layout = new QVBoxLayout(chartWidget);
    layout->addWidget(chartView);
    chartWidget->setLayout(layout);
}

void allmain::displaySalesmoneyChart(QWidget *chartWidget)
{
    QList<QVariantMap> salesData = product->getSalesmoneyList();

    if (salesData.isEmpty()) {
        qDebug() << "No sales data available for chart.";
        return;
    }

    QBarSet *set = new QBarSet("Sales Amount");
    QStringList categories;
    for (const QVariantMap &item : salesData) {
        *set << item["pro_sales"].toFloat(); // 添加销售额数据
        categories << item["pro_name"].toString();  // 添加商品名称

    }

    QBarSeries *series = new QBarSeries();
    series->append(set);

    QChart *chart = new QChart();
    chart->addSeries(series);
    chart->setTitle("商品销售额");
    chart->setAnimationOptions(QChart::SeriesAnimations);

    // 设置 X 轴（商品名称）
    QBarCategoryAxis *axisX = new QBarCategoryAxis();
    axisX->append(categories);
    axisX->setLabelsAngle(-45); // 倾斜显示
    QFont font = axisX->labelsFont();
    font.setPointSize(8); // 设置小字体
    axisX->setLabelsFont(font);
    chart->addAxis(axisX, Qt::AlignBottom);
    series->attachAxis(axisX);

    // 设置 Y 轴（销售额）
    QValueAxis *axisY = new QValueAxis();

    // 找到销售额的最大值
    float maxSales = 0;
    for (int i = 0; i < set->count(); ++i) {
        maxSales = fmax(maxSales, set->at(i));
    }

    // 设置 Y 轴范围
    axisY->setRange(0, maxSales * 1.1); // 留一些空间
    axisY->setLabelFormat("%.2f"); // 显示两位小数

    chart->addAxis(axisY, Qt::AlignLeft);
    series->attachAxis(axisY);


    chart->legend()->setVisible(true);
    chart->legend()->setAlignment(Qt::AlignBottom);

    // 鼠标悬浮显示销售额
    QChartView *chartView = new QChartView(chart);
    chartView->setRenderHint(QPainter::Antialiasing);

    QObject::connect(series, &QBarSeries::hovered, [=](bool status, int index) {
        if (status && index >= 0 && index < categories.size()) {

            QString tooltip = QString("商品: %1\n销售额: %2")
            .arg(categories[index])
                .arg(QString::number(set->at(index), 'f', 2));
            qDebug() << "类别:" << categories[index];
            qDebug() << "销售额:" << set->at(index) << "类型:" << typeid(set->at(index)).name();



            QToolTip::showText(QCursor::pos(), tooltip, chartView);
        } else {
            QToolTip::hideText();
        }
    });

    // 清理旧布局
    QLayout *oldLayout = chartWidget->layout();
    if (oldLayout) {
        QLayoutItem *item;
        while ((item = oldLayout->takeAt(0)) != nullptr) {
            delete item->widget();
            delete item;
        }
        delete oldLayout;
    }

    // 嵌入图表视图到 UI
    QVBoxLayout *layout = new QVBoxLayout(chartWidget);
    layout->addWidget(chartView);
    chartWidget->setLayout(layout);
}


void allmain::on_sellmoneychartbtn_clicked()
{
    displaySalesmoneyChart(ui->chartWidget);
}

