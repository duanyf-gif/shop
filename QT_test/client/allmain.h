#ifndef ALLMAIN_H
#define ALLMAIN_H

#include <QWidget>
#include<QPropertyAnimation>
#include<QSequentialAnimationGroup>
#include<QButtonGroup>
#include"tcpsocket.h"
#include"LogAndRegester/loginform.h"
#include"noticebar.h"
#include<QTimeZone>
#include<QTimer>
#include"chatmessage/qnchatmessage.h"
#include"Database/product.h"
#include"Database/order.h"
#include"productwidget.h"
#include"ShoppingCartItem.h"
#include<QListWidgetItem>
#include<QKeyEvent>
namespace Ui {
class allmain;
}

class allmain : public QWidget
{
    Q_OBJECT

public:
    explicit allmain(QWidget *parent = nullptr);
    void setNotification(int color, QString message);


    void clientinit();
    void mainTableListinit();
    void logininit();
    void accountsetinit();
    void chatinit();
    void Productinit();
    void ordersinit();
    void cartAndhistoryinit();
    void dealrecording();
    ~allmain();

private slots:
    //账户设置
    void on_UpdateAccountbtn_clicked();
    void on_exitbtn_clicked();
    //客服消息

    void dealMessage(QNChatMessage *messageW, QListWidgetItem *item, QString text, QString time, QNChatMessage::User_Type type);

    void dealMessageTime(QString curMsgTime);

    void ChatMessageRecived(QString mess);

    void ChatMessageSend();

    void on_sendmessagebtn_clicked();

    bool eventFilter(QObject *target, QEvent *event);

    void on_serverbtn_clicked();
    //商品

    //获取AllProducts
    void getallProducts();
    //获取AllonsellProducts
     void getallonsellProducts();
    //获取Allorder
     void getallorders();
    //更新normal的Product
     void  updateProductList();

    void on_nomalproductbtn_clicked();

    void on_onsellproductbtn_clicked();
    //搜索
    void on_searchlineEdit_textChanged(const QString &arg1);
    void on_searchlineEdit_editingFinished();
    void on_searchbtn_clicked();
    //双击商品
    void connectDoubleclicked();
    void onProWidgetDoubleClicked(Product*Pro);


    void on_returnbtn_clicked();

    void on_AddTocartbtn_clicked();



    void updateTotalPriceLabel();

    void on_deletecartbtn_clicked();

    void on_settlebtn_clicked();

    void on_shoppingcartbtn_clicked();

    void on_checkBox_toggled(bool checked);

    void on_historycheckBox_toggled(bool checked);

    void on_delhistoryPro_clicked();

    void on_returnPro_clicked();

    void on_directlybuybtn_clicked();

private:
    Ui::allmain *ui;
    LoginForm *w;
    TcpSocket*socket;
    Client *client;
    QList<QVariantMap> chatRecords;
    QList<QVariantMap> AllProducts;
    QList<QVariantMap> AllonsellProducts;
    bool currentProList;
    QList<QVariantMap> Allorder;
    Product* currentPro;
};

#endif // ALLMAIN_H
