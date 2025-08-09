/********************************************************************************
** Form generated from reading UI file 'allmain.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ALLMAIN_H
#define UI_ALLMAIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_allmain
{
public:
    QLabel *name;
    QFrame *line_4;
    QFrame *line_6;
    QTabWidget *alltabWidget;
    QWidget *Shopping;
    QWidget *Productwidget;
    QPushButton *nomalproductbtn;
    QListWidget *productList;
    QPushButton *onsellproductbtn;
    QLineEdit *searchlineEdit;
    QPushButton *searchbtn;
    QListWidget *searchlistWidget;
    QWidget *detailProwidget;
    QLabel *Proimg;
    QPushButton *returnbtn;
    QWidget *widget;
    QLabel *label_15;
    QLineEdit *ProNumlineEdit;
    QLabel *label_13;
    QLabel *Prodiscount;
    QLabel *label_16;
    QLabel *label_9;
    QLabel *label_7;
    QLabel *ProonsellPrice;
    QLabel *ProName;
    QPushButton *directlybuybtn;
    QPushButton *AddTocartbtn;
    QLabel *ProPrice;
    QLabel *weidao;
    QWidget *server;
    QListWidget *chatlist;
    QTextEdit *messagetextEdit;
    QPushButton *sendmessagebtn;
    QLabel *label;
    QWidget *ShoppingCart;
    QListWidget *shoppingcartListWidget;
    QLabel *label_6;
    QLabel *label_8;
    QLabel *label_12;
    QLabel *label_5;
    QCheckBox *checkBox;
    QLabel *label_10;
    QLabel *totalPriceLabel;
    QPushButton *settlebtn;
    QPushButton *deletecartbtn;
    QWidget *Recording;
    QListWidget *historyListWidget;
    QLabel *label_11;
    QLabel *label_14;
    QLabel *label_17;
    QLabel *label_18;
    QCheckBox *historycheckBox;
    QPushButton *returnPro;
    QPushButton *delhistoryPro;
    QWidget *AccountSetting;
    QLineEdit *UserlineEdit;
    QLineEdit *PwdlineEdit;
    QLineEdit *PhonelineEdit;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QPushButton *UpdateAccountbtn;
    QPushButton *exitbtn;
    QWidget *btnGroup;
    QPushButton *shoppingbtn;
    QPushButton *serverbtn;
    QPushButton *shoppingcartbtn;
    QPushButton *Recordingbtn;
    QPushButton *accountsetbtn;
    QLabel *label_19;
    QLabel *BoughtPrice;

    void setupUi(QWidget *allmain)
    {
        if (allmain->objectName().isEmpty())
            allmain->setObjectName(QString::fromUtf8("allmain"));
        allmain->resize(888, 588);
        name = new QLabel(allmain);
        name->setObjectName(QString::fromUtf8("name"));
        name->setGeometry(QRect(0, 0, 121, 61));
        name->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    border-radius: 20px; /* \347\256\200\345\214\226\344\270\272\345\217\252\350\256\276\347\275\256\344\270\200\346\254\241 */\n"
"    font-family: \"Microsoft YaHei\";\n"
"    font-size: 18px;\n"
"    color: #BDC8E2;\n"
"    font-style: normal;\n"
"    font-weight: normal;\n"
"    border: 2px solid aqua; /* \347\256\200\345\214\226\344\270\272\344\270\200\350\241\214 */\n"
"    padding-left: 10px;\n"
"    padding-top: 0px;\n"
"    background-color: #2E3648;\n"
"    background-repeat: no-repeat;\n"
"    background-position: left center;\n"
"	text-align: center; \347\241\256\344\277\235\351\253\230\345\272\246\346\230\216\347\241\256 */\n"
"\n"
"}\n"
"QLabel:hover {\n"
"    color: black;\n"
"    border-color: green;\n"
"    background-color: aqua;\n"
"}\n"
"QLabel:disabled {\n"
"    color: blue;\n"
"    border-color: brown;\n"
"    background-color: aqua;\n"
"}\n"
""));
        name->setAlignment(Qt::AlignCenter);
        line_4 = new QFrame(allmain);
        line_4->setObjectName(QString::fromUtf8("line_4"));
        line_4->setGeometry(QRect(120, 0, 21, 591));
        line_4->setFrameShape(QFrame::VLine);
        line_4->setFrameShadow(QFrame::Sunken);
        line_6 = new QFrame(allmain);
        line_6->setObjectName(QString::fromUtf8("line_6"));
        line_6->setGeometry(QRect(0, 100, 131, 16));
        line_6->setFrameShape(QFrame::HLine);
        line_6->setFrameShadow(QFrame::Sunken);
        alltabWidget = new QTabWidget(allmain);
        alltabWidget->setObjectName(QString::fromUtf8("alltabWidget"));
        alltabWidget->setGeometry(QRect(130, -10, 751, 591));
        alltabWidget->setTabBarAutoHide(false);
        Shopping = new QWidget();
        Shopping->setObjectName(QString::fromUtf8("Shopping"));
        Productwidget = new QWidget(Shopping);
        Productwidget->setObjectName(QString::fromUtf8("Productwidget"));
        Productwidget->setGeometry(QRect(0, 0, 741, 561));
        nomalproductbtn = new QPushButton(Productwidget);
        nomalproductbtn->setObjectName(QString::fromUtf8("nomalproductbtn"));
        nomalproductbtn->setGeometry(QRect(0, 170, 71, 51));
        productList = new QListWidget(Productwidget);
        productList->setObjectName(QString::fromUtf8("productList"));
        productList->setGeometry(QRect(80, 40, 671, 521));
        onsellproductbtn = new QPushButton(Productwidget);
        onsellproductbtn->setObjectName(QString::fromUtf8("onsellproductbtn"));
        onsellproductbtn->setGeometry(QRect(0, 340, 71, 51));
        searchlineEdit = new QLineEdit(Productwidget);
        searchlineEdit->setObjectName(QString::fromUtf8("searchlineEdit"));
        searchlineEdit->setGeometry(QRect(200, 0, 331, 31));
        searchlineEdit->setStyleSheet(QString::fromUtf8("font: 25 14pt '\345\276\256\350\275\257\351\233\205\351\273\221 Light';\n"
"color: rgb(31,31,31);\n"
"padding-left: 20px;\n"
"background-color: rgb(255, 255, 255);\n"
"border: 2px solid rgb(20,196,188);\n"
"border-radius: 15px;\n"
""));
        searchbtn = new QPushButton(Productwidget);
        searchbtn->setObjectName(QString::fromUtf8("searchbtn"));
        searchbtn->setGeometry(QRect(540, 0, 31, 31));
        searchbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font: 18px \"Microsoft YaHei\";\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    background-color: #F2F2F2;\n"
"    border-radius: 15px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"   /* background-color: #B0B0B0; /* \351\274\240\346\240\207\346\202\254\346\265\256\346\227\266\350\203\214\346\231\257\351\242\234\350\211\262\345\217\230\346\267\261 */\n"
"	 background-color: rgba(0, 0, 0, 0.1); /* \346\202\254\346\265\256\346\227\266\346\267\273\345\212\240\344\270\200\344\270\252\350\203\214\346\231\257\350\211\262 */\n"
"       border: 2px solid #17bebb;           /* \346\202\254\346\265\256\346\227\266\346\267\273\345\212\240\350\276\271\346\241\206 */\n"
"}\n"
""));
        searchlistWidget = new QListWidget(Productwidget);
        searchlistWidget->setObjectName(QString::fromUtf8("searchlistWidget"));
        searchlistWidget->setGeometry(QRect(210, 30, 291, 261));
        detailProwidget = new QWidget(Shopping);
        detailProwidget->setObjectName(QString::fromUtf8("detailProwidget"));
        detailProwidget->setGeometry(QRect(30, 50, 731, 491));
        detailProwidget->setStyleSheet(QString::fromUtf8(""));
        Proimg = new QLabel(detailProwidget);
        Proimg->setObjectName(QString::fromUtf8("Proimg"));
        Proimg->setGeometry(QRect(0, 80, 331, 341));
        returnbtn = new QPushButton(detailProwidget);
        returnbtn->setObjectName(QString::fromUtf8("returnbtn"));
        returnbtn->setGeometry(QRect(0, 0, 61, 41));
        widget = new QWidget(detailProwidget);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(360, 30, 311, 391));
        label_15 = new QLabel(widget);
        label_15->setObjectName(QString::fromUtf8("label_15"));
        label_15->setGeometry(QRect(30, 290, 71, 31));
        ProNumlineEdit = new QLineEdit(widget);
        ProNumlineEdit->setObjectName(QString::fromUtf8("ProNumlineEdit"));
        ProNumlineEdit->setGeometry(QRect(120, 280, 111, 31));
        ProNumlineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border: 1px solid #CCCCCC; /* \350\276\223\345\205\245\346\241\206\350\276\271\346\241\206 */\n"
"    border-radius: 5px; /* \345\234\206\350\247\222\350\276\271\346\241\206 */\n"
"    padding: 5px; /* \350\276\223\345\205\245\346\241\206\345\206\205\350\276\271\350\267\235 */\n"
"    background-color: rgba(255, 255, 255, 200); /* \350\276\223\345\205\245\346\241\206\350\203\214\346\231\257\351\200\217\346\230\216\345\272\246 */\n"
"    font-size: 14px; /* \350\276\223\345\205\245\346\241\206\345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    color: #333333; /* \350\276\223\345\205\245\346\241\206\345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 1px solid #4CAF50; /* \350\276\223\345\205\245\346\241\206\350\201\232\347\204\246\346\227\266\347\232\204\350\276\271\346\241\206\351\242\234\350\211\262 */\n"
"}"));
        label_13 = new QLabel(widget);
        label_13->setObjectName(QString::fromUtf8("label_13"));
        label_13->setGeometry(QRect(30, 230, 71, 31));
        Prodiscount = new QLabel(widget);
        Prodiscount->setObjectName(QString::fromUtf8("Prodiscount"));
        Prodiscount->setGeometry(QRect(120, 230, 101, 31));
        label_16 = new QLabel(widget);
        label_16->setObjectName(QString::fromUtf8("label_16"));
        label_16->setGeometry(QRect(30, 170, 71, 31));
        label_9 = new QLabel(widget);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(30, 110, 71, 31));
        label_7 = new QLabel(widget);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(30, 60, 71, 31));
        ProonsellPrice = new QLabel(widget);
        ProonsellPrice->setObjectName(QString::fromUtf8("ProonsellPrice"));
        ProonsellPrice->setGeometry(QRect(120, 110, 101, 31));
        ProName = new QLabel(widget);
        ProName->setObjectName(QString::fromUtf8("ProName"));
        ProName->setGeometry(QRect(120, 60, 101, 31));
        directlybuybtn = new QPushButton(widget);
        directlybuybtn->setObjectName(QString::fromUtf8("directlybuybtn"));
        directlybuybtn->setGeometry(QRect(190, 340, 81, 31));
        AddTocartbtn = new QPushButton(widget);
        AddTocartbtn->setObjectName(QString::fromUtf8("AddTocartbtn"));
        AddTocartbtn->setGeometry(QRect(30, 340, 81, 31));
        ProPrice = new QLabel(widget);
        ProPrice->setObjectName(QString::fromUtf8("ProPrice"));
        ProPrice->setGeometry(QRect(180, 110, 111, 31));
        weidao = new QLabel(widget);
        weidao->setObjectName(QString::fromUtf8("weidao"));
        weidao->setGeometry(QRect(120, 170, 101, 31));
        alltabWidget->addTab(Shopping, QString());
        server = new QWidget();
        server->setObjectName(QString::fromUtf8("server"));
        chatlist = new QListWidget(server);
        chatlist->setObjectName(QString::fromUtf8("chatlist"));
        chatlist->setGeometry(QRect(0, 30, 741, 321));
        messagetextEdit = new QTextEdit(server);
        messagetextEdit->setObjectName(QString::fromUtf8("messagetextEdit"));
        messagetextEdit->setGeometry(QRect(0, 380, 741, 181));
        sendmessagebtn = new QPushButton(server);
        sendmessagebtn->setObjectName(QString::fromUtf8("sendmessagebtn"));
        sendmessagebtn->setGeometry(QRect(660, 350, 81, 31));
        sendmessagebtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #00aaff;       /* \346\214\211\351\222\256\350\203\214\346\231\257\351\242\234\350\211\262 */\n"
"    color: white;                   /* \346\214\211\351\222\256\346\226\207\345\255\227\351\242\234\350\211\262 */\n"
"    border: none;                   /* \346\227\240\350\276\271\346\241\206 */\n"
"    border-radius: 5px;             /* \345\234\206\350\247\222\350\276\271\346\241\206 */\n"
"    padding: 8px 15px;              /* \345\206\205\350\276\271\350\267\235 */\n"
"    font-size: 10px;                /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    font-weight: bold;              /* \345\212\240\347\262\227\345\255\227\344\275\223 */\n"
"    cursor: pointer;                /* \351\274\240\346\240\207\346\202\254\346\265\256\346\227\266\347\232\204\346\240\267\345\274\217 */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #45a049;      /* \351\274\240\346\240\207\346\202\254\346\265\256\346\227\266\347\232\204\350\203\214\346\231\257\351"
                        "\242\234\350\211\262 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #3e8e41;      /* \346\214\211\344\270\213\346\227\266\347\232\204\350\203\214\346\231\257\351\242\234\350\211\262 */\n"
"    padding-left: 14px;             /* \346\250\241\346\213\237\346\214\211\345\216\213\347\232\204\350\247\206\350\247\211\346\225\210\346\236\234 */\n"
"    padding-top: 7px;\n"
"}\n"
""));
        label = new QLabel(server);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(300, 0, 121, 31));
        alltabWidget->addTab(server, QString());
        ShoppingCart = new QWidget();
        ShoppingCart->setObjectName(QString::fromUtf8("ShoppingCart"));
        shoppingcartListWidget = new QListWidget(ShoppingCart);
        shoppingcartListWidget->setObjectName(QString::fromUtf8("shoppingcartListWidget"));
        shoppingcartListWidget->setGeometry(QRect(0, 40, 591, 521));
        label_6 = new QLabel(ShoppingCart);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(40, 20, 71, 16));
        label_8 = new QLabel(ShoppingCart);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(260, 20, 71, 16));
        label_12 = new QLabel(ShoppingCart);
        label_12->setObjectName(QString::fromUtf8("label_12"));
        label_12->setGeometry(QRect(510, 20, 71, 16));
        label_5 = new QLabel(ShoppingCart);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(600, 80, 71, 41));
        checkBox = new QCheckBox(ShoppingCart);
        checkBox->setObjectName(QString::fromUtf8("checkBox"));
        checkBox->setGeometry(QRect(690, 40, 31, 31));
        checkBox->setStyleSheet(QString::fromUtf8("QCheckBox {\n"
"    spacing: 8px;\n"
"    font: bold 14px \"Arial\";\n"
"    color: #333333;\n"
"}\n"
"\n"
"QCheckBox::indicator {\n"
"    width: 18px;\n"
"    height: 18px;\n"
"    border-radius: 4px;\n"
"    border: 2px solid #B0BEC5;\n"
"    background-color: #F5F5F5;\n"
"    transition: all 0.3s ease;\n"
"}\n"
"\n"
"QCheckBox::indicator:hover {\n"
"    border-color: #42A5F5;\n"
"    background-color: #E3F2FD;\n"
"}\n"
"\n"
"QCheckBox::indicator:pressed {\n"
"    border-color: #1E88E5;\n"
"    background-color: #BBDEFB;\n"
"}\n"
"\n"
"QCheckBox::indicator:checked {\n"
"    border-color: #1E88E5;\n"
"    background-color: #42A5F5;\n"
"    image: url(\"D:/QT_test/server/images/\345\257\271\345\213\276.jpg\"); /* \345\217\257\346\233\277\346\215\242\344\270\272\345\256\236\351\231\205\347\232\204\345\233\276\346\240\207\350\267\257\345\276\204 */\n"
"}\n"
"\n"
"QCheckBox::indicator:checked:hover {\n"
"    border-color: #0D47A1;\n"
"    background-color: #2196F3;\n"
"}\n"
"\n"
"QCheckBox::indicator:checked:pres"
                        "sed {\n"
"    border-color: #1565C0;\n"
"    background-color: #1976D2;\n"
"}\n"
"\n"
"QCheckBox:disabled {\n"
"    color: #B0BEC5;\n"
"}\n"
"\n"
"QCheckBox::indicator:disabled {\n"
"    border-color: #CFD8DC;\n"
"    background-color: #ECEFF1;\n"
"}\n"
""));
        label_10 = new QLabel(ShoppingCart);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setGeometry(QRect(600, 40, 71, 31));
        totalPriceLabel = new QLabel(ShoppingCart);
        totalPriceLabel->setObjectName(QString::fromUtf8("totalPriceLabel"));
        totalPriceLabel->setGeometry(QRect(620, 130, 101, 81));
        settlebtn = new QPushButton(ShoppingCart);
        settlebtn->setObjectName(QString::fromUtf8("settlebtn"));
        settlebtn->setGeometry(QRect(620, 250, 80, 18));
        deletecartbtn = new QPushButton(ShoppingCart);
        deletecartbtn->setObjectName(QString::fromUtf8("deletecartbtn"));
        deletecartbtn->setGeometry(QRect(620, 350, 80, 18));
        alltabWidget->addTab(ShoppingCart, QString());
        Recording = new QWidget();
        Recording->setObjectName(QString::fromUtf8("Recording"));
        historyListWidget = new QListWidget(Recording);
        historyListWidget->setObjectName(QString::fromUtf8("historyListWidget"));
        historyListWidget->setGeometry(QRect(0, 40, 591, 521));
        label_11 = new QLabel(Recording);
        label_11->setObjectName(QString::fromUtf8("label_11"));
        label_11->setGeometry(QRect(40, 20, 71, 16));
        label_14 = new QLabel(Recording);
        label_14->setObjectName(QString::fromUtf8("label_14"));
        label_14->setGeometry(QRect(260, 20, 71, 16));
        label_17 = new QLabel(Recording);
        label_17->setObjectName(QString::fromUtf8("label_17"));
        label_17->setGeometry(QRect(510, 20, 71, 16));
        label_18 = new QLabel(Recording);
        label_18->setObjectName(QString::fromUtf8("label_18"));
        label_18->setGeometry(QRect(600, 40, 71, 31));
        historycheckBox = new QCheckBox(Recording);
        historycheckBox->setObjectName(QString::fromUtf8("historycheckBox"));
        historycheckBox->setGeometry(QRect(690, 40, 31, 31));
        historycheckBox->setStyleSheet(QString::fromUtf8("QCheckBox {\n"
"    spacing: 8px;\n"
"    font: bold 14px \"Arial\";\n"
"    color: #333333;\n"
"}\n"
"\n"
"QCheckBox::indicator {\n"
"    width: 18px;\n"
"    height: 18px;\n"
"    border-radius: 4px;\n"
"    border: 2px solid #B0BEC5;\n"
"    background-color: #F5F5F5;\n"
"    transition: all 0.3s ease;\n"
"}\n"
"\n"
"QCheckBox::indicator:hover {\n"
"    border-color: #42A5F5;\n"
"    background-color: #E3F2FD;\n"
"}\n"
"\n"
"QCheckBox::indicator:pressed {\n"
"    border-color: #1E88E5;\n"
"    background-color: #BBDEFB;\n"
"}\n"
"\n"
"QCheckBox::indicator:checked {\n"
"    border-color: #1E88E5;\n"
"    background-color: #42A5F5;\n"
"    image: url(\"D:/QT_test/server/images/\345\257\271\345\213\276.jpg\"); /* \345\217\257\346\233\277\346\215\242\344\270\272\345\256\236\351\231\205\347\232\204\345\233\276\346\240\207\350\267\257\345\276\204 */\n"
"}\n"
"\n"
"QCheckBox::indicator:checked:hover {\n"
"    border-color: #0D47A1;\n"
"    background-color: #2196F3;\n"
"}\n"
"\n"
"QCheckBox::indicator:checked:pres"
                        "sed {\n"
"    border-color: #1565C0;\n"
"    background-color: #1976D2;\n"
"}\n"
"\n"
"QCheckBox:disabled {\n"
"    color: #B0BEC5;\n"
"}\n"
"\n"
"QCheckBox::indicator:disabled {\n"
"    border-color: #CFD8DC;\n"
"    background-color: #ECEFF1;\n"
"}\n"
""));
        returnPro = new QPushButton(Recording);
        returnPro->setObjectName(QString::fromUtf8("returnPro"));
        returnPro->setGeometry(QRect(620, 110, 80, 18));
        delhistoryPro = new QPushButton(Recording);
        delhistoryPro->setObjectName(QString::fromUtf8("delhistoryPro"));
        delhistoryPro->setGeometry(QRect(620, 200, 80, 18));
        alltabWidget->addTab(Recording, QString());
        AccountSetting = new QWidget();
        AccountSetting->setObjectName(QString::fromUtf8("AccountSetting"));
        UserlineEdit = new QLineEdit(AccountSetting);
        UserlineEdit->setObjectName(QString::fromUtf8("UserlineEdit"));
        UserlineEdit->setGeometry(QRect(270, 110, 141, 41));
        UserlineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background-color: #f7fbff; /* \350\203\214\346\231\257\350\211\262\357\274\214\346\237\224\345\222\214\346\265\205\350\223\235\347\231\275 */\n"
"    border: 1px solid #d1d9e6; /* \350\276\271\346\241\206\351\242\234\350\211\262\357\274\214\346\265\205\347\201\260\350\223\235 */\n"
"    border-radius: 10px; /* \345\234\206\350\247\222 */\n"
"    padding: 8px 12px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    font-size: 14px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    color: #333333; /* \345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    transition: all 0.3s ease; /* \345\212\250\347\224\273\350\277\207\346\270\241\346\225\210\346\236\234 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206\346\202\254\345\201\234\346\227\266\347\232\204\346\225\210\346\236\234 */\n"
"QLineEdit:hover {\n"
"    border: 1px solid #a3c9f1; /* \346\202\254\345\201\234\346\227\266\350\276\271\346\241\206\345\217\230\350\211\262\357\274\214\346\237\224\345\222\214\346\267\241"
                        "\350\223\235 */\n"
"    box-shadow: 0px 4px 6px rgba(0, 0, 0, 0.1); /* \346\237\224\345\222\214\351\230\264\345\275\261\346\225\210\346\236\234 */\n"
"    background-color: #ffffff; /* \350\203\214\346\231\257\345\276\256\344\272\256 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206\350\216\267\345\217\226\347\204\246\347\202\271\346\227\266\347\232\204\346\225\210\346\236\234 */\n"
"QLineEdit:focus {\n"
"    border: 2px solid #90bde8; /* \350\216\267\345\217\226\347\204\246\347\202\271\346\227\266\350\276\271\346\241\206\345\217\230\345\256\275\345\271\266\345\217\230\350\211\262 */\n"
"    outline: none; /* \345\216\273\346\216\211\351\273\230\350\256\244\347\232\204\345\244\226\350\276\271\346\241\206 */\n"
"    box-shadow: 0px 6px 10px rgba(0, 0, 0, 0.15); /* \346\233\264\346\230\216\346\230\276\347\232\204\351\230\264\345\275\261\346\225\210\346\236\234 */\n"
"    background-color: #ffffff; /* \350\203\214\346\231\257\346\233\264\344\272\256 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206"
                        "\347\232\204\345\215\240\344\275\215\346\226\207\345\255\227\346\240\267\345\274\217 */\n"
"QLineEdit::placeholder {\n"
"    color: #aaaaaa; /* \345\215\240\344\275\215\346\226\207\345\255\227\351\242\234\350\211\262 */\n"
"    font-style: italic; /* \346\226\234\344\275\223 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206\347\246\201\347\224\250\347\212\266\346\200\201 */\n"
"QLineEdit:disabled {\n"
"    background-color: #e8eef4; /* \347\246\201\347\224\250\350\203\214\346\231\257\350\211\262\357\274\214\346\265\205\347\201\260\350\223\235 */\n"
"    color: #8c8c8c; /* \347\246\201\347\224\250\345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    border: 1px solid #d1d9e6; /* \347\246\201\347\224\250\350\276\271\346\241\206\351\242\234\350\211\262 */\n"
"    box-shadow: none; /* \346\227\240\351\230\264\345\275\261 */\n"
"}"));
        PwdlineEdit = new QLineEdit(AccountSetting);
        PwdlineEdit->setObjectName(QString::fromUtf8("PwdlineEdit"));
        PwdlineEdit->setGeometry(QRect(270, 180, 141, 41));
        PwdlineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background-color: #f7fbff; /* \350\203\214\346\231\257\350\211\262\357\274\214\346\237\224\345\222\214\346\265\205\350\223\235\347\231\275 */\n"
"    border: 1px solid #d1d9e6; /* \350\276\271\346\241\206\351\242\234\350\211\262\357\274\214\346\265\205\347\201\260\350\223\235 */\n"
"    border-radius: 10px; /* \345\234\206\350\247\222 */\n"
"    padding: 8px 12px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    font-size: 14px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    color: #333333; /* \345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    transition: all 0.3s ease; /* \345\212\250\347\224\273\350\277\207\346\270\241\346\225\210\346\236\234 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206\346\202\254\345\201\234\346\227\266\347\232\204\346\225\210\346\236\234 */\n"
"QLineEdit:hover {\n"
"    border: 1px solid #a3c9f1; /* \346\202\254\345\201\234\346\227\266\350\276\271\346\241\206\345\217\230\350\211\262\357\274\214\346\237\224\345\222\214\346\267\241"
                        "\350\223\235 */\n"
"    box-shadow: 0px 4px 6px rgba(0, 0, 0, 0.1); /* \346\237\224\345\222\214\351\230\264\345\275\261\346\225\210\346\236\234 */\n"
"    background-color: #ffffff; /* \350\203\214\346\231\257\345\276\256\344\272\256 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206\350\216\267\345\217\226\347\204\246\347\202\271\346\227\266\347\232\204\346\225\210\346\236\234 */\n"
"QLineEdit:focus {\n"
"    border: 2px solid #90bde8; /* \350\216\267\345\217\226\347\204\246\347\202\271\346\227\266\350\276\271\346\241\206\345\217\230\345\256\275\345\271\266\345\217\230\350\211\262 */\n"
"    outline: none; /* \345\216\273\346\216\211\351\273\230\350\256\244\347\232\204\345\244\226\350\276\271\346\241\206 */\n"
"    box-shadow: 0px 6px 10px rgba(0, 0, 0, 0.15); /* \346\233\264\346\230\216\346\230\276\347\232\204\351\230\264\345\275\261\346\225\210\346\236\234 */\n"
"    background-color: #ffffff; /* \350\203\214\346\231\257\346\233\264\344\272\256 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206"
                        "\347\232\204\345\215\240\344\275\215\346\226\207\345\255\227\346\240\267\345\274\217 */\n"
"QLineEdit::placeholder {\n"
"    color: #aaaaaa; /* \345\215\240\344\275\215\346\226\207\345\255\227\351\242\234\350\211\262 */\n"
"    font-style: italic; /* \346\226\234\344\275\223 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206\347\246\201\347\224\250\347\212\266\346\200\201 */\n"
"QLineEdit:disabled {\n"
"    background-color: #e8eef4; /* \347\246\201\347\224\250\350\203\214\346\231\257\350\211\262\357\274\214\346\265\205\347\201\260\350\223\235 */\n"
"    color: #8c8c8c; /* \347\246\201\347\224\250\345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    border: 1px solid #d1d9e6; /* \347\246\201\347\224\250\350\276\271\346\241\206\351\242\234\350\211\262 */\n"
"    box-shadow: none; /* \346\227\240\351\230\264\345\275\261 */\n"
"}"));
        PhonelineEdit = new QLineEdit(AccountSetting);
        PhonelineEdit->setObjectName(QString::fromUtf8("PhonelineEdit"));
        PhonelineEdit->setGeometry(QRect(272, 249, 141, 41));
        PhonelineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background-color: #f7fbff; /* \350\203\214\346\231\257\350\211\262\357\274\214\346\237\224\345\222\214\346\265\205\350\223\235\347\231\275 */\n"
"    border: 1px solid #d1d9e6; /* \350\276\271\346\241\206\351\242\234\350\211\262\357\274\214\346\265\205\347\201\260\350\223\235 */\n"
"    border-radius: 10px; /* \345\234\206\350\247\222 */\n"
"    padding: 8px 12px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    font-size: 14px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    color: #333333; /* \345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    transition: all 0.3s ease; /* \345\212\250\347\224\273\350\277\207\346\270\241\346\225\210\346\236\234 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206\346\202\254\345\201\234\346\227\266\347\232\204\346\225\210\346\236\234 */\n"
"QLineEdit:hover {\n"
"    border: 1px solid #a3c9f1; /* \346\202\254\345\201\234\346\227\266\350\276\271\346\241\206\345\217\230\350\211\262\357\274\214\346\237\224\345\222\214\346\267\241"
                        "\350\223\235 */\n"
"    box-shadow: 0px 4px 6px rgba(0, 0, 0, 0.1); /* \346\237\224\345\222\214\351\230\264\345\275\261\346\225\210\346\236\234 */\n"
"    background-color: #ffffff; /* \350\203\214\346\231\257\345\276\256\344\272\256 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206\350\216\267\345\217\226\347\204\246\347\202\271\346\227\266\347\232\204\346\225\210\346\236\234 */\n"
"QLineEdit:focus {\n"
"    border: 2px solid #90bde8; /* \350\216\267\345\217\226\347\204\246\347\202\271\346\227\266\350\276\271\346\241\206\345\217\230\345\256\275\345\271\266\345\217\230\350\211\262 */\n"
"    outline: none; /* \345\216\273\346\216\211\351\273\230\350\256\244\347\232\204\345\244\226\350\276\271\346\241\206 */\n"
"    box-shadow: 0px 6px 10px rgba(0, 0, 0, 0.15); /* \346\233\264\346\230\216\346\230\276\347\232\204\351\230\264\345\275\261\346\225\210\346\236\234 */\n"
"    background-color: #ffffff; /* \350\203\214\346\231\257\346\233\264\344\272\256 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206"
                        "\347\232\204\345\215\240\344\275\215\346\226\207\345\255\227\346\240\267\345\274\217 */\n"
"QLineEdit::placeholder {\n"
"    color: #aaaaaa; /* \345\215\240\344\275\215\346\226\207\345\255\227\351\242\234\350\211\262 */\n"
"    font-style: italic; /* \346\226\234\344\275\223 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206\347\246\201\347\224\250\347\212\266\346\200\201 */\n"
"QLineEdit:disabled {\n"
"    background-color: #e8eef4; /* \347\246\201\347\224\250\350\203\214\346\231\257\350\211\262\357\274\214\346\265\205\347\201\260\350\223\235 */\n"
"    color: #8c8c8c; /* \347\246\201\347\224\250\345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    border: 1px solid #d1d9e6; /* \347\246\201\347\224\250\350\276\271\346\241\206\351\242\234\350\211\262 */\n"
"    box-shadow: none; /* \346\227\240\351\230\264\345\275\261 */\n"
"}"));
        label_2 = new QLabel(AccountSetting);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(100, 120, 71, 31));
        label_3 = new QLabel(AccountSetting);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(100, 190, 61, 31));
        label_4 = new QLabel(AccountSetting);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(100, 250, 61, 31));
        UpdateAccountbtn = new QPushButton(AccountSetting);
        UpdateAccountbtn->setObjectName(QString::fromUtf8("UpdateAccountbtn"));
        UpdateAccountbtn->setGeometry(QRect(370, 340, 101, 51));
        UpdateAccountbtn->setStyleSheet(QString::fromUtf8("/* \346\214\211\351\222\256\347\232\204\345\237\272\347\241\200\346\240\267\345\274\217 */\n"
"QPushButton {\n"
"    background-color: #a3c9f1; /* \346\214\211\351\222\256\350\203\214\346\231\257\350\211\262\357\274\214\346\237\224\345\222\214\346\267\241\350\223\235 */\n"
"    border: none; /* \345\216\273\346\216\211\350\276\271\346\241\206 */\n"
"    border-radius: 10px; /* \345\234\206\350\247\222 */\n"
"    padding: 10px 20px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    color: white; /* \345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    font-size: 12px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    font-weight: bold; /* \345\255\227\344\275\223\345\212\240\347\262\227 */\n"
"    transition: all 0.3s ease; /* \345\212\250\347\224\273\350\277\207\346\270\241 */\n"
"}\n"
"\n"
"/* \346\214\211\351\222\256\346\202\254\345\201\234\346\225\210\346\236\234 */\n"
"QPushButton:hover {\n"
"    background-color: #90bde8; /* \346\202\254\345\201\234\346\227\266\345\217\230\344\270\272\347"
                        "\225\245\346\267\261\347\232\204\346\267\241\350\223\235\350\211\262 */\n"
"    box-shadow: 0px 6px 12px rgba(0, 0, 0, 0.1); /* \346\237\224\345\222\214\351\230\264\345\275\261\346\225\210\346\236\234 */\n"
"}\n"
"\n"
"/* \346\214\211\351\222\256\346\214\211\344\270\213\346\225\210\346\236\234 */\n"
"QPushButton:pressed {\n"
"    background-color: #7eaedc; /* \346\214\211\344\270\213\346\227\266\345\217\230\344\270\272\347\225\245\346\267\261\347\232\204\350\223\235\350\211\262 */\n"
"    box-shadow: inset 0px 4px 6px rgba(0, 0, 0, 0.2); /* \346\214\211\344\270\213\345\206\205\351\230\264\345\275\261 */\n"
"}\n"
""));
        exitbtn = new QPushButton(AccountSetting);
        exitbtn->setObjectName(QString::fromUtf8("exitbtn"));
        exitbtn->setGeometry(QRect(170, 340, 101, 51));
        exitbtn->setStyleSheet(QString::fromUtf8("/* \346\214\211\351\222\256\347\232\204\345\237\272\347\241\200\346\240\267\345\274\217 */\n"
"QPushButton {\n"
"    background-color: #a3c9f1; /* \346\214\211\351\222\256\350\203\214\346\231\257\350\211\262\357\274\214\346\237\224\345\222\214\346\267\241\350\223\235 */\n"
"    border: none; /* \345\216\273\346\216\211\350\276\271\346\241\206 */\n"
"    border-radius: 10px; /* \345\234\206\350\247\222 */\n"
"    padding: 10px 20px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    color: white; /* \345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    font-size: 12px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    font-weight: bold; /* \345\255\227\344\275\223\345\212\240\347\262\227 */\n"
"    transition: all 0.3s ease; /* \345\212\250\347\224\273\350\277\207\346\270\241 */\n"
"}\n"
"\n"
"/* \346\214\211\351\222\256\346\202\254\345\201\234\346\225\210\346\236\234 */\n"
"QPushButton:hover {\n"
"    background-color: #90bde8; /* \346\202\254\345\201\234\346\227\266\345\217\230\344\270\272\347"
                        "\225\245\346\267\261\347\232\204\346\267\241\350\223\235\350\211\262 */\n"
"    box-shadow: 0px 6px 12px rgba(0, 0, 0, 0.1); /* \346\237\224\345\222\214\351\230\264\345\275\261\346\225\210\346\236\234 */\n"
"}\n"
"\n"
"/* \346\214\211\351\222\256\346\214\211\344\270\213\346\225\210\346\236\234 */\n"
"QPushButton:pressed {\n"
"    background-color: #7eaedc; /* \346\214\211\344\270\213\346\227\266\345\217\230\344\270\272\347\225\245\346\267\261\347\232\204\350\223\235\350\211\262 */\n"
"    box-shadow: inset 0px 4px 6px rgba(0, 0, 0, 0.2); /* \346\214\211\344\270\213\345\206\205\351\230\264\345\275\261 */\n"
"}\n"
"\n"
"\n"
""));
        alltabWidget->addTab(AccountSetting, QString());
        btnGroup = new QWidget(allmain);
        btnGroup->setObjectName(QString::fromUtf8("btnGroup"));
        btnGroup->setGeometry(QRect(0, 110, 131, 471));
        shoppingbtn = new QPushButton(btnGroup);
        shoppingbtn->setObjectName(QString::fromUtf8("shoppingbtn"));
        shoppingbtn->setGeometry(QRect(10, 40, 101, 40));
        shoppingbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font: 15pt '\345\276\256\350\275\257\351\233\205\351\273\221';\n"
"    color: #2f3640;\n"
"    background-color: #f5f6fa;\n"
"    border-color: #2f3640;\n"
"    border-radius: 15px;\n"
"    border-style: solid;\n"
"    border-width: 2px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    color: red;\n"
"    border-color: green;\n"
"    background-color: aqua;\n"
"}\n"
"\n"
"QPushButton:checked {\n"
"    color: red;\n"
"    border-color: green;\n"
"    background-color: aqua;\n"
"}\n"
""));
        serverbtn = new QPushButton(btnGroup);
        serverbtn->setObjectName(QString::fromUtf8("serverbtn"));
        serverbtn->setGeometry(QRect(10, 120, 101, 40));
        serverbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font: 15pt '\345\276\256\350\275\257\351\233\205\351\273\221';\n"
"    color: #2f3640;\n"
"    background-color: #f5f6fa;\n"
"    border-color: #2f3640;\n"
"    border-radius: 15px;\n"
"    border-style: solid;\n"
"    border-width: 2px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    color: red;\n"
"    border-color: green;\n"
"    background-color: aqua;\n"
"}\n"
"\n"
"QPushButton:checked {\n"
"    color: red;\n"
"    border-color: green;\n"
"    background-color: aqua;\n"
"}\n"
""));
        shoppingcartbtn = new QPushButton(btnGroup);
        shoppingcartbtn->setObjectName(QString::fromUtf8("shoppingcartbtn"));
        shoppingcartbtn->setGeometry(QRect(10, 200, 101, 40));
        shoppingcartbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font: 15pt '\345\276\256\350\275\257\351\233\205\351\273\221';\n"
"    color: #2f3640;\n"
"    background-color: #f5f6fa;\n"
"    border-color: #2f3640;\n"
"    border-radius: 15px;\n"
"    border-style: solid;\n"
"    border-width: 2px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    color: red;\n"
"    border-color: green;\n"
"    background-color: aqua;\n"
"}\n"
"\n"
"QPushButton:checked {\n"
"    color: red;\n"
"    border-color: green;\n"
"    background-color: aqua;\n"
"}\n"
""));
        Recordingbtn = new QPushButton(btnGroup);
        Recordingbtn->setObjectName(QString::fromUtf8("Recordingbtn"));
        Recordingbtn->setGeometry(QRect(10, 290, 101, 40));
        Recordingbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font: 15pt '\345\276\256\350\275\257\351\233\205\351\273\221';\n"
"    color: #2f3640;\n"
"    background-color: #f5f6fa;\n"
"    border-color: #2f3640;\n"
"    border-radius: 15px;\n"
"    border-style: solid;\n"
"    border-width: 2px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    color: red;\n"
"    border-color: green;\n"
"    background-color: aqua;\n"
"}\n"
"\n"
"QPushButton:checked {\n"
"    color: red;\n"
"    border-color: green;\n"
"    background-color: aqua;\n"
"}\n"
""));
        accountsetbtn = new QPushButton(btnGroup);
        accountsetbtn->setObjectName(QString::fromUtf8("accountsetbtn"));
        accountsetbtn->setGeometry(QRect(10, 380, 101, 40));
        accountsetbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font: 15pt '\345\276\256\350\275\257\351\233\205\351\273\221';\n"
"    color: #2f3640;\n"
"    background-color: #f5f6fa;\n"
"    border-color: #2f3640;\n"
"    border-radius: 15px;\n"
"    border-style: solid;\n"
"    border-width: 2px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    color: red;\n"
"    border-color: green;\n"
"    background-color: aqua;\n"
"}\n"
"\n"
"QPushButton:checked {\n"
"    color: red;\n"
"    border-color: green;\n"
"    background-color: aqua;\n"
"}\n"
""));
        label_19 = new QLabel(allmain);
        label_19->setObjectName(QString::fromUtf8("label_19"));
        label_19->setGeometry(QRect(0, 70, 71, 31));
        BoughtPrice = new QLabel(allmain);
        BoughtPrice->setObjectName(QString::fromUtf8("BoughtPrice"));
        BoughtPrice->setGeometry(QRect(70, 70, 51, 31));
        alltabWidget->raise();
        name->raise();
        line_4->raise();
        line_6->raise();
        btnGroup->raise();
        label_19->raise();
        BoughtPrice->raise();

        retranslateUi(allmain);

        alltabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(allmain);
    } // setupUi

    void retranslateUi(QWidget *allmain)
    {
        allmain->setWindowTitle(QCoreApplication::translate("allmain", "Form", nullptr));
        name->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\"><br/></span></p></body></html>", nullptr));
        nomalproductbtn->setText(QCoreApplication::translate("allmain", "\347\225\205\351\224\200", nullptr));
        onsellproductbtn->setText(QCoreApplication::translate("allmain", "\344\277\203\351\224\200", nullptr));
        searchlineEdit->setInputMask(QString());
        searchlineEdit->setPlaceholderText(QCoreApplication::translate("allmain", "\346\220\234\347\264\242", nullptr));
        searchbtn->setText(QString());
        Proimg->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\233\276\347\211\207</span></p></body></html>", nullptr));
        returnbtn->setText(QCoreApplication::translate("allmain", "\350\277\224\345\233\236", nullptr));
        label_15->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\346\225\260\351\207\217\357\274\232</span></p></body></html>", nullptr));
        label_13->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\346\212\230\346\211\243\357\274\232</span></p></body></html>", nullptr));
        Prodiscount->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">TextLabel</span></p></body></html>", nullptr));
        label_16->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\217\243\345\221\263\357\274\232</span></p></body></html>", nullptr));
        label_9->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\344\273\267\346\240\274\357\274\232</span></p></body></html>", nullptr));
        label_7->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\220\215\347\247\260\357\274\232</span></p></body></html>", nullptr));
        ProonsellPrice->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">TextLabel</span></p></body></html>", nullptr));
        ProName->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">TextLabel</span></p></body></html>", nullptr));
        directlybuybtn->setText(QCoreApplication::translate("allmain", "\347\233\264\346\216\245\350\264\255\344\271\260", nullptr));
        AddTocartbtn->setText(QCoreApplication::translate("allmain", "\345\212\240\345\205\245\350\264\255\347\211\251\350\275\246", nullptr));
        ProPrice->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
        weidao->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\216\237\345\221\263</span></p></body></html>", nullptr));
        alltabWidget->setTabText(alltabWidget->indexOf(Shopping), QString());
        sendmessagebtn->setText(QCoreApplication::translate("allmain", "\345\217\221\351\200\201>", nullptr));
        label->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\256\242\346\234\215</span></p></body></html>", nullptr));
        alltabWidget->setTabText(alltabWidget->indexOf(server), QString());
        label_6->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\233\276\347\211\207</span></p></body></html>", nullptr));
        label_8->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\344\277\241\346\201\257</span></p></body></html>", nullptr));
        label_12->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\351\200\211\351\241\271</span></p></body></html>", nullptr));
        label_5->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\346\200\273\344\273\267\357\274\232</span></p></body></html>", nullptr));
        checkBox->setText(QString());
        label_10->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\205\250\351\200\211\357\274\232</span></p></body></html>", nullptr));
        totalPriceLabel->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
        settlebtn->setText(QCoreApplication::translate("allmain", "\347\273\223\347\256\227", nullptr));
        deletecartbtn->setText(QCoreApplication::translate("allmain", "\345\210\240\351\231\244", nullptr));
        alltabWidget->setTabText(alltabWidget->indexOf(ShoppingCart), QString());
        label_11->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\233\276\347\211\207</span></p></body></html>", nullptr));
        label_14->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\344\277\241\346\201\257</span></p></body></html>", nullptr));
        label_17->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\351\200\211\351\241\271</span></p></body></html>", nullptr));
        label_18->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\205\250\351\200\211\357\274\232</span></p></body></html>", nullptr));
        historycheckBox->setText(QString());
        returnPro->setText(QCoreApplication::translate("allmain", "\351\200\200\350\264\247", nullptr));
        delhistoryPro->setText(QCoreApplication::translate("allmain", "\345\210\240\351\231\244", nullptr));
        alltabWidget->setTabText(alltabWidget->indexOf(Recording), QString());
        label_2->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\347\224\250\346\210\267\345\220\215\357\274\232</span></p></body></html>", nullptr));
        label_3->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\257\206      \347\240\201\357\274\232</span></p></body></html>", nullptr));
        label_4->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\347\224\265      \350\257\235\357\274\232</span></p></body></html>", nullptr));
        UpdateAccountbtn->setText(QCoreApplication::translate("allmain", "\347\241\256\345\256\232", nullptr));
        exitbtn->setText(QCoreApplication::translate("allmain", "\351\200\200\345\207\272\347\231\273\345\275\225", nullptr));
        alltabWidget->setTabText(alltabWidget->indexOf(AccountSetting), QString());
        shoppingbtn->setText(QCoreApplication::translate("allmain", "\345\225\206\345\223\201\347\225\214\351\235\242", nullptr));
        serverbtn->setText(QCoreApplication::translate("allmain", "\345\256\242\346\234\215", nullptr));
        shoppingcartbtn->setText(QCoreApplication::translate("allmain", "\350\264\255\347\211\251\350\275\246", nullptr));
        Recordingbtn->setText(QCoreApplication::translate("allmain", "\350\264\255\344\271\260\350\256\260\345\275\225", nullptr));
        accountsetbtn->setText(QCoreApplication::translate("allmain", "\350\264\246\346\210\267\350\256\276\347\275\256", nullptr));
        label_19->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:10pt;\">\345\267\262\350\212\261\350\264\271\357\274\232</span></p></body></html>", nullptr));
        BoughtPrice->setText(QCoreApplication::translate("allmain", "price", nullptr));
    } // retranslateUi

};

namespace Ui {
    class allmain: public Ui_allmain {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ALLMAIN_H
