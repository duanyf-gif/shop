#ifndef ALLMAIN_H
#define ALLMAIN_H

#include<QDebug>
#include <QMainWindow>
#include <QStatusBar>
#include <QMouseEvent>
#include <QPainter>
#include <QButtonGroup>
#include <QStackedLayout>
#include <QListWidget>
#include <QPoint>
#include <QVector>
#include <QHBoxLayout>
#include <QMutex>
#include<QPropertyAnimation>
#include<QSequentialAnimationGroup>
#include<QFileDialog>
#include "noticebar.h"
#include"DatabaseANDpersistence/product.h"
#include"DatabaseANDpersistence/order.h"
#include"DatabaseANDpersistence/chatrecord.h"
#include"productwidget.h"
#include"tcpserver.h"
#include"chatmessage/qnchatmessage.h"

#include"clientchatwidget.h"
#include<QTimeZone>
#include <utility>
#include <QtCharts>
#include <QChartView>
#include <QBarSeries>
#include <QBarSet>
#include <QValueAxis>
#include <QBarCategoryAxis>
#include <QVBoxLayout>

#define updateorder 1000015
#define deleteorder 1000014
#define addorder 1000013
#define fororderlist 1000012
#define forproductlist 1000011
#define clientforrecording 1000007
#define clientchat 1000006
#define clientUpdate 1000008
#define login 1000009
#define regestersign 1000010
//上面的宏定义为双方接收消息的信号


QT_BEGIN_NAMESPACE
namespace Ui {
class allmain;
}
QT_END_NAMESPACE

class allmain : public QMainWindow
{
    Q_OBJECT

public:
    allmain(QMainWindow *parent = nullptr);
    ~allmain();

    void setslot();
    void setAddorDelBtn();
    void setTabName();
    void serverinit();





private slots:

     QList<QVariantMap> getProductslist();
     QList<QVariantMap> getClientlist();
     void setNotification(int color, QString message);

    //处理消息
     void dealMessage(QByteArray message,qintptr socketDiscriptor);


    //增改商品
    void on_picshow_clicked();
    void on_addbtn_clicked();


   //查找商品
    void on_refreshbtn_clicked();
    void SearchInit();
    void on_searchlineEdit_textChanged(const QString &arg1);
    void on_searchlineEdit_editingFinished();
    void on_searchbtn_clicked();

    //删除商品
    void on_delrefreshbtn_clicked();
    void delSearchInit();
    void on_delsearchlineEdit_textChanged(const QString &arg1);
    void on_delsearchlineEdit_editingFinished();
    void on_delsearchbtn_clicked();
    void on_delbtn_clicked();

    //修改商品
    void connectProListWidget();
    void connectSearchListWidget();
    void onProductWidgetDoubleClicked(Product*Pro);

    //聊天
    void on_refreshclientbtn_clicked();
    void updateclientconnect(Client*client,qintptr socketDiscriptor);
    void updateclientdisconnect(qintptr socketDiscriptor);

    void onClientItemClicked(QListWidgetItem *item);

    void dealchatMessage(QNChatMessage *messageW, QListWidgetItem *item, QString text, QString time, QNChatMessage::User_Type type);

    void dealchatMessageTime(QString curMsgTime);

    void ChatMessageSend(QString msg);

    bool eventFilter(QObject *target, QEvent *event);

    void on_sendmessagebtn_clicked();

    //数据分析
    void on_sellnumchartbtn_clicked();

    void displayTopProductsChart(QWidget *chartWidget);

    void displaySalesmoneyChart(QWidget *chartWidget);

    void on_sellmoneychartbtn_clicked();

signals:
    void sglSendByteArray(QByteArray,qintptr);
    void successconnect(Client*client,qintptr socketDiscriptor);
private:
    Ui::allmain *ui;
    QString picshow;
    QList<QVariantMap> AllProducts;
    Product*product;
    Product*doubleclickedPro;
    QList<QVariantMap> Allclient;
    Client* client;
    TcpServer * server;
    tcpSocket*socket;
    qintptr currentSocketDescriptor ;
    chatRecord *chatRecording;
    QList<qintptr>socketDiscriptorList;
    Order *order;



    QMutex mutex;
};
#endif // ALLMAIN_H
