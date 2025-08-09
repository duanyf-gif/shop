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
    QTabWidget *tabWidget;
    QWidget *tab_2;
    QTabWidget *AddANDRemoveTable;
    QWidget *tab_7;
    QLineEdit *GoodsPrice;
    QLabel *label_12;
    QLabel *label_5;
    QLabel *label_13;
    QLineEdit *Goodsdiscount;
    QLineEdit *GoodsName;
    QLineEdit *Goodsnumber;
    QLabel *label_14;
    QLabel *label_15;
    QPushButton *addbtn;
    QPushButton *picshow;
    QLabel *picAdd;
    QWidget *tab_5;
    QLabel *label_3;
    QLabel *label;
    QLineEdit *searchlineEdit;
    QPushButton *refreshbtn;
    QListWidget *ProList;
    QLabel *label_7;
    QLabel *label_2;
    QLabel *label_4;
    QLabel *label_6;
    QListWidget *searchlistWidget;
    QLabel *label_8;
    QPushButton *searchbtn;
    QWidget *tab_6;
    QLineEdit *delsearchlineEdit;
    QPushButton *delbtn;
    QPushButton *delsearchbtn;
    QListWidget *delProList;
    QLabel *label_9;
    QLabel *label_10;
    QLabel *label_11;
    QLabel *label_16;
    QLabel *label_17;
    QListWidget *delSearchlist;
    QPushButton *delrefreshbtn;
    QWidget *widNewMus;
    QPushButton *ptnNew1;
    QPushButton *ptnNew2;
    QPushButton *ptnNew3;
    QWidget *tab;
    QLabel *label_18;
    QPushButton *refreshclientbtn;
    QLabel *clientName;
    QTextEdit *messagetextEdit;
    QListWidget *clientlist;
    QPushButton *sendmessagebtn;
    QListWidget *chatlist;
    QWidget *tab_8;
    QWidget *chartWidget;
    QPushButton *sellmoneychartbtn;
    QPushButton *sellnumchartbtn;
    QFrame *line;
    QLabel *logo;

    void setupUi(QWidget *allmain)
    {
        if (allmain->objectName().isEmpty())
            allmain->setObjectName(QString::fromUtf8("allmain"));
        allmain->resize(962, 608);
        allmain->setAcceptDrops(true);
        allmain->setStyleSheet(QString::fromUtf8(""));
        tabWidget = new QTabWidget(allmain);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setGeometry(QRect(110, 10, 851, 591));
        tabWidget->setStyleSheet(QString::fromUtf8("ui->tabWidget->setStyleSheet(R\"(\n"
"    QTabBar::tab {\n"
"        width: 200px;  /* \351\200\211\351\241\271\345\215\241\345\256\275\345\272\246 */\n"
"        height: 80px; /* \351\200\211\351\241\271\345\215\241\351\253\230\345\272\246 */\n"
"    }\n"
")\");\n"
""));
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        AddANDRemoveTable = new QTabWidget(tab_2);
        AddANDRemoveTable->setObjectName(QString::fromUtf8("AddANDRemoveTable"));
        AddANDRemoveTable->setGeometry(QRect(0, 60, 851, 521));
        AddANDRemoveTable->setStyleSheet(QString::fromUtf8("ui->tabWidget->setStyleSheet(R\"(\n"
"    QTabBar::tab {\n"
"        width: 100px;  /* \350\256\276\347\275\256\351\200\211\351\241\271\345\215\241\347\232\204\345\256\275\345\272\246 */\n"
"        height: 40px; /* \350\256\276\347\275\256\351\200\211\351\241\271\345\215\241\347\232\204\351\253\230\345\272\246 */\n"
"       rgb(255, 255, 255,50%)\n"
"    }\n"
")\");\n"
""));
        tab_7 = new QWidget();
        tab_7->setObjectName(QString::fromUtf8("tab_7"));
        GoodsPrice = new QLineEdit(tab_7);
        GoodsPrice->setObjectName(QString::fromUtf8("GoodsPrice"));
        GoodsPrice->setGeometry(QRect(540, 170, 113, 31));
        label_12 = new QLabel(tab_7);
        label_12->setObjectName(QString::fromUtf8("label_12"));
        label_12->setGeometry(QRect(340, 300, 111, 61));
        label_5 = new QLabel(tab_7);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(340, 90, 111, 61));
        label_13 = new QLabel(tab_7);
        label_13->setObjectName(QString::fromUtf8("label_13"));
        label_13->setGeometry(QRect(340, 160, 111, 61));
        Goodsdiscount = new QLineEdit(tab_7);
        Goodsdiscount->setObjectName(QString::fromUtf8("Goodsdiscount"));
        Goodsdiscount->setGeometry(QRect(540, 310, 113, 31));
        GoodsName = new QLineEdit(tab_7);
        GoodsName->setObjectName(QString::fromUtf8("GoodsName"));
        GoodsName->setGeometry(QRect(540, 110, 113, 31));
        Goodsnumber = new QLineEdit(tab_7);
        Goodsnumber->setObjectName(QString::fromUtf8("Goodsnumber"));
        Goodsnumber->setGeometry(QRect(540, 240, 113, 31));
        label_14 = new QLabel(tab_7);
        label_14->setObjectName(QString::fromUtf8("label_14"));
        label_14->setGeometry(QRect(340, 230, 111, 61));
        label_15 = new QLabel(tab_7);
        label_15->setObjectName(QString::fromUtf8("label_15"));
        label_15->setGeometry(QRect(100, 30, 141, 41));
        addbtn = new QPushButton(tab_7);
        addbtn->setObjectName(QString::fromUtf8("addbtn"));
        addbtn->setGeometry(QRect(400, 390, 80, 31));
        addbtn->setStyleSheet(QString::fromUtf8("font: 11pt \"Microsoft YaHei UI\";"));
        picshow = new QPushButton(tab_7);
        picshow->setObjectName(QString::fromUtf8("picshow"));
        picshow->setGeometry(QRect(60, 120, 221, 231));
        picAdd = new QLabel(tab_7);
        picAdd->setObjectName(QString::fromUtf8("picAdd"));
        picAdd->setGeometry(QRect(90, 160, 161, 141));
        picAdd->setScaledContents(true);
        AddANDRemoveTable->addTab(tab_7, QString());
        picAdd->raise();
        GoodsPrice->raise();
        label_12->raise();
        label_5->raise();
        label_13->raise();
        Goodsdiscount->raise();
        GoodsName->raise();
        Goodsnumber->raise();
        label_14->raise();
        label_15->raise();
        addbtn->raise();
        picshow->raise();
        tab_5 = new QWidget();
        tab_5->setObjectName(QString::fromUtf8("tab_5"));
        label_3 = new QLabel(tab_5);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(102, 60, 91, 40));
        label = new QLabel(tab_5);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(230, 60, 81, 40));
        searchlineEdit = new QLineEdit(tab_5);
        searchlineEdit->setObjectName(QString::fromUtf8("searchlineEdit"));
        searchlineEdit->setGeometry(QRect(210, 10, 331, 31));
        searchlineEdit->setStyleSheet(QString::fromUtf8("font: 25 14pt '\345\276\256\350\275\257\351\233\205\351\273\221 Light';\n"
"color: rgb(31,31,31);\n"
"padding-left: 20px;\n"
"background-color: rgb(255, 255, 255);\n"
"border: 2px solid rgb(20,196,188);\n"
"border-radius: 15px;\n"
""));
        refreshbtn = new QPushButton(tab_5);
        refreshbtn->setObjectName(QString::fromUtf8("refreshbtn"));
        refreshbtn->setGeometry(QRect(780, 20, 31, 31));
        refreshbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        ProList = new QListWidget(tab_5);
        ProList->setObjectName(QString::fromUtf8("ProList"));
        ProList->setGeometry(QRect(0, 90, 851, 391));
        label_7 = new QLabel(tab_5);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(0, 60, 61, 40));
        label_2 = new QLabel(tab_5);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(360, 60, 101, 40));
        label_4 = new QLabel(tab_5);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(630, 60, 121, 40));
        label_6 = new QLabel(tab_5);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(480, 60, 131, 40));
        searchlistWidget = new QListWidget(tab_5);
        searchlistWidget->setObjectName(QString::fromUtf8("searchlistWidget"));
        searchlistWidget->setGeometry(QRect(220, 40, 311, 251));
        label_8 = new QLabel(tab_5);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(770, 60, 41, 40));
        searchbtn = new QPushButton(tab_5);
        searchbtn->setObjectName(QString::fromUtf8("searchbtn"));
        searchbtn->setGeometry(QRect(550, 10, 31, 31));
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
        AddANDRemoveTable->addTab(tab_5, QString());
        tab_6 = new QWidget();
        tab_6->setObjectName(QString::fromUtf8("tab_6"));
        delsearchlineEdit = new QLineEdit(tab_6);
        delsearchlineEdit->setObjectName(QString::fromUtf8("delsearchlineEdit"));
        delsearchlineEdit->setGeometry(QRect(210, 10, 331, 31));
        delsearchlineEdit->setStyleSheet(QString::fromUtf8("font: 25 14pt '\345\276\256\350\275\257\351\233\205\351\273\221 Light';\n"
"color: rgb(31,31,31);\n"
"padding-left: 20px;\n"
"background-color: rgb(255, 255, 255);\n"
"border: 2px solid rgb(20,196,188);\n"
"border-radius: 15px;\n"
""));
        delbtn = new QPushButton(tab_6);
        delbtn->setObjectName(QString::fromUtf8("delbtn"));
        delbtn->setGeometry(QRect(680, 10, 41, 41));
        delbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    font: 18px \"Microsoft YaHei\";\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    background-color: #F2F2F2;\n"
"    border-radius: 15px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #E0E0E0; /* \351\274\240\346\240\207\346\202\254\346\265\256\346\227\266\350\203\214\346\231\257\351\242\234\350\211\262\345\217\230\346\265\205 */\n"
"}\n"
""));
        delsearchbtn = new QPushButton(tab_6);
        delsearchbtn->setObjectName(QString::fromUtf8("delsearchbtn"));
        delsearchbtn->setGeometry(QRect(550, 10, 31, 31));
        delsearchbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        delProList = new QListWidget(tab_6);
        delProList->setObjectName(QString::fromUtf8("delProList"));
        delProList->setGeometry(QRect(0, 80, 841, 391));
        label_9 = new QLabel(tab_6);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(30, 50, 61, 40));
        label_10 = new QLabel(tab_6);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setGeometry(QRect(180, 50, 91, 40));
        label_11 = new QLabel(tab_6);
        label_11->setObjectName(QString::fromUtf8("label_11"));
        label_11->setGeometry(QRect(300, 50, 131, 40));
        label_16 = new QLabel(tab_6);
        label_16->setObjectName(QString::fromUtf8("label_16"));
        label_16->setGeometry(QRect(490, 50, 131, 40));
        label_17 = new QLabel(tab_6);
        label_17->setObjectName(QString::fromUtf8("label_17"));
        label_17->setGeometry(QRect(630, 50, 131, 40));
        delSearchlist = new QListWidget(tab_6);
        delSearchlist->setObjectName(QString::fromUtf8("delSearchlist"));
        delSearchlist->setGeometry(QRect(220, 40, 301, 241));
        delSearchlist->setStyleSheet(QString::fromUtf8(""));
        delrefreshbtn = new QPushButton(tab_6);
        delrefreshbtn->setObjectName(QString::fromUtf8("delrefreshbtn"));
        delrefreshbtn->setGeometry(QRect(800, 40, 31, 31));
        delrefreshbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        AddANDRemoveTable->addTab(tab_6, QString());
        widNewMus = new QWidget(tab_2);
        widNewMus->setObjectName(QString::fromUtf8("widNewMus"));
        widNewMus->setGeometry(QRect(250, 10, 311, 61));
        ptnNew1 = new QPushButton(widNewMus);
        ptnNew1->setObjectName(QString::fromUtf8("ptnNew1"));
        ptnNew1->setGeometry(QRect(20, 20, 81, 31));
        ptnNew2 = new QPushButton(widNewMus);
        ptnNew2->setObjectName(QString::fromUtf8("ptnNew2"));
        ptnNew2->setGeometry(QRect(120, 20, 80, 31));
        ptnNew3 = new QPushButton(widNewMus);
        ptnNew3->setObjectName(QString::fromUtf8("ptnNew3"));
        ptnNew3->setGeometry(QRect(220, 20, 80, 31));
        tabWidget->addTab(tab_2, QString());
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        label_18 = new QLabel(tab);
        label_18->setObjectName(QString::fromUtf8("label_18"));
        label_18->setGeometry(QRect(30, 10, 131, 21));
        refreshclientbtn = new QPushButton(tab);
        refreshclientbtn->setObjectName(QString::fromUtf8("refreshclientbtn"));
        refreshclientbtn->setGeometry(QRect(180, 10, 31, 31));
        clientName = new QLabel(tab);
        clientName->setObjectName(QString::fromUtf8("clientName"));
        clientName->setGeometry(QRect(500, 10, 101, 31));
        messagetextEdit = new QTextEdit(tab);
        messagetextEdit->setObjectName(QString::fromUtf8("messagetextEdit"));
        messagetextEdit->setGeometry(QRect(220, 370, 621, 191));
        clientlist = new QListWidget(tab);
        clientlist->setObjectName(QString::fromUtf8("clientlist"));
        clientlist->setGeometry(QRect(0, 40, 221, 521));
        sendmessagebtn = new QPushButton(tab);
        sendmessagebtn->setObjectName(QString::fromUtf8("sendmessagebtn"));
        sendmessagebtn->setGeometry(QRect(759, 337, 81, 31));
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
        chatlist = new QListWidget(tab);
        chatlist->setObjectName(QString::fromUtf8("chatlist"));
        chatlist->setGeometry(QRect(220, 40, 621, 301));
        tabWidget->addTab(tab, QString());
        tab_8 = new QWidget();
        tab_8->setObjectName(QString::fromUtf8("tab_8"));
        chartWidget = new QWidget(tab_8);
        chartWidget->setObjectName(QString::fromUtf8("chartWidget"));
        chartWidget->setGeometry(QRect(10, 100, 811, 451));
        sellmoneychartbtn = new QPushButton(tab_8);
        sellmoneychartbtn->setObjectName(QString::fromUtf8("sellmoneychartbtn"));
        sellmoneychartbtn->setGeometry(QRect(40, 20, 104, 64));
        sellmoneychartbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 #5c9eff, stop:1 #3466af); /* \346\270\220\345\217\230\350\203\214\346\231\257 */\n"
"    color: white; /* \345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    font-size: 16px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    font-weight: bold; /* \345\255\227\344\275\223\345\212\240\347\262\227 */\n"
"    border: 2px solid #5c9eff; /* \350\276\271\346\241\206\351\242\234\350\211\262 */\n"
"    border-radius: 10px; /* \345\234\206\350\247\222\350\276\271\346\241\206 */\n"
"    padding: 10px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    min-width: 80px; /* \346\234\200\345\260\217\345\256\275\345\272\246 */\n"
"    min-height: 40px; /* \346\234\200\345\260\217\351\253\230\345\272\246 */\n"
"    transition: all 0.3s ease; /* \345\212\250\347\224\273\346\225\210\346\236\234 */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, st"
                        "op:0 #3466af, stop:1 #5c9eff); /* \346\202\254\345\201\234\346\270\220\345\217\230\350\203\214\346\231\257 */\n"
"    border: 2px solid #1e5799; /* \346\224\271\345\217\230\350\276\271\346\241\206\351\242\234\350\211\262 */\n"
"    color: #f0f0f0; /* \346\224\271\345\217\230\345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #28597a; /* \347\202\271\345\207\273\345\220\216\347\232\204\350\203\214\346\231\257\350\211\262 */\n"
"    border: 2px solid #1c3f5a; /* \347\202\271\345\207\273\345\220\216\347\232\204\350\276\271\346\241\206\350\211\262 */\n"
"    color: #dcdcdc; /* \347\202\271\345\207\273\345\220\216\347\232\204\345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    transform: scale(0.95); /* \347\202\271\345\207\273\346\227\266\347\274\251\346\224\276\346\225\210\346\236\234 */\n"
"}\n"
"\n"
"QPushButton:disabled {\n"
"    background-color: #d3d3d3; /* \347\246\201\347\224\250\346\227\266\350\203\214\346\231\257\350\211\262 */\n"
"   "
                        " color: #808080; /* \347\246\201\347\224\250\346\227\266\345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    border: 2px solid #b3b3b3; /* \347\246\201\347\224\250\346\227\266\350\276\271\346\241\206\351\242\234\350\211\262 */\n"
"}\n"
""));
        sellnumchartbtn = new QPushButton(tab_8);
        sellnumchartbtn->setObjectName(QString::fromUtf8("sellnumchartbtn"));
        sellnumchartbtn->setGeometry(QRect(720, 20, 104, 64));
        sellnumchartbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, stop:0 #5c9eff, stop:1 #3466af); /* \346\270\220\345\217\230\350\203\214\346\231\257 */\n"
"    color: white; /* \345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    font-size: 16px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    font-weight: bold; /* \345\255\227\344\275\223\345\212\240\347\262\227 */\n"
"    border: 2px solid #5c9eff; /* \350\276\271\346\241\206\351\242\234\350\211\262 */\n"
"    border-radius: 10px; /* \345\234\206\350\247\222\350\276\271\346\241\206 */\n"
"    padding: 10px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    min-width: 80px; /* \346\234\200\345\260\217\345\256\275\345\272\246 */\n"
"    min-height: 40px; /* \346\234\200\345\260\217\351\253\230\345\272\246 */\n"
"    transition: all 0.3s ease; /* \345\212\250\347\224\273\346\225\210\346\236\234 */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: qlineargradient(spread:pad, x1:0, y1:0, x2:1, y2:1, st"
                        "op:0 #3466af, stop:1 #5c9eff); /* \346\202\254\345\201\234\346\270\220\345\217\230\350\203\214\346\231\257 */\n"
"    border: 2px solid #1e5799; /* \346\224\271\345\217\230\350\276\271\346\241\206\351\242\234\350\211\262 */\n"
"    color: #f0f0f0; /* \346\224\271\345\217\230\345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #28597a; /* \347\202\271\345\207\273\345\220\216\347\232\204\350\203\214\346\231\257\350\211\262 */\n"
"    border: 2px solid #1c3f5a; /* \347\202\271\345\207\273\345\220\216\347\232\204\350\276\271\346\241\206\350\211\262 */\n"
"    color: #dcdcdc; /* \347\202\271\345\207\273\345\220\216\347\232\204\345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    transform: scale(0.95); /* \347\202\271\345\207\273\346\227\266\347\274\251\346\224\276\346\225\210\346\236\234 */\n"
"}\n"
"\n"
"QPushButton:disabled {\n"
"    background-color: #d3d3d3; /* \347\246\201\347\224\250\346\227\266\350\203\214\346\231\257\350\211\262 */\n"
"   "
                        " color: #808080; /* \347\246\201\347\224\250\346\227\266\345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    border: 2px solid #b3b3b3; /* \347\246\201\347\224\250\346\227\266\350\276\271\346\241\206\351\242\234\350\211\262 */\n"
"}\n"
""));
        tabWidget->addTab(tab_8, QString());
        line = new QFrame(allmain);
        line->setObjectName(QString::fromUtf8("line"));
        line->setGeometry(QRect(100, 30, 20, 571));
        line->setFrameShape(QFrame::VLine);
        line->setFrameShadow(QFrame::Sunken);
        logo = new QLabel(allmain);
        logo->setObjectName(QString::fromUtf8("logo"));
        logo->setGeometry(QRect(10, 10, 91, 81));
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(logo->sizePolicy().hasHeightForWidth());
        logo->setSizePolicy(sizePolicy);
        logo->setMinimumSize(QSize(50, 50));
        logo->setAutoFillBackground(false);
        logo->setStyleSheet(QString::fromUtf8("font: 14pt \"Microsoft YaHei UI\";"));
        logo->setTextFormat(Qt::MarkdownText);
        logo->setScaledContents(true);

        retranslateUi(allmain);

        tabWidget->setCurrentIndex(0);
        AddANDRemoveTable->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(allmain);
    } // setupUi

    void retranslateUi(QWidget *allmain)
    {
        allmain->setWindowTitle(QCoreApplication::translate("allmain", "allmain", nullptr));
        label_12->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\225\206\345\223\201\346\212\230\346\211\243\357\274\232</span></p></body></html>", nullptr));
        label_5->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\225\206\345\223\201\345\220\215\347\247\260\357\274\232</span></p></body></html>", nullptr));
        label_13->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\225\206\345\223\201\344\273\267\346\240\274\357\274\232</span></p></body></html>", nullptr));
        label_14->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\225\206\345\223\201\346\225\260\351\207\217\357\274\232</span></p></body></html>", nullptr));
        label_15->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\225\206\345\223\201\345\233\276\347\211\207</span></p></body></html>", nullptr));
        addbtn->setText(QCoreApplication::translate("allmain", "\346\267\273\345\212\240\345\225\206\345\223\201", nullptr));
        picshow->setText(QString());
        picAdd->setText(QCoreApplication::translate("allmain", "<html><head/><body><p><br/></p></body></html>", nullptr));
        AddANDRemoveTable->setTabText(AddANDRemoveTable->indexOf(tab_7), QString());
        label_3->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\">\345\225\206\345\223\201\345\233\276\347\211\207</p></body></html>", nullptr));
        label->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:10pt;\">\345\220\215\347\247\260</span></p></body></html>", nullptr));
        searchlineEdit->setInputMask(QString());
        searchlineEdit->setPlaceholderText(QCoreApplication::translate("allmain", "\346\220\234\347\264\242", nullptr));
        refreshbtn->setText(QString());
        label_7->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\">\346\240\207\345\217\267</p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\">\345\272\223\345\255\230</p></body></html>", nullptr));
        label_4->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\">\344\273\267\346\240\274</p></body></html>", nullptr));
        label_6->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\">\351\224\200\345\224\256\351\242\235</p></body></html>", nullptr));
        label_8->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\">\346\212\230\346\211\243</p></body></html>", nullptr));
        searchbtn->setText(QString());
        AddANDRemoveTable->setTabText(AddANDRemoveTable->indexOf(tab_5), QString());
        delsearchlineEdit->setInputMask(QString());
        delsearchlineEdit->setPlaceholderText(QCoreApplication::translate("allmain", "\346\220\234\347\264\242", nullptr));
        delbtn->setText(QString());
        delsearchbtn->setText(QString());
        label_9->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\">\346\240\207\345\217\267</p></body></html>", nullptr));
        label_10->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\">\345\225\206\345\223\201\345\233\276\347\211\207</p></body></html>", nullptr));
        label_11->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\">\345\220\215\347\247\260</p></body></html>", nullptr));
        label_16->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\">\344\273\267\346\240\274</p></body></html>", nullptr));
        label_17->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\">\346\230\257\345\220\246\345\210\240\351\231\244</p></body></html>", nullptr));
        delrefreshbtn->setText(QString());
        AddANDRemoveTable->setTabText(AddANDRemoveTable->indexOf(tab_6), QString());
        ptnNew1->setText(QCoreApplication::translate("allmain", "\345\242\236\346\224\271\345\225\206\345\223\201", nullptr));
        ptnNew2->setText(QCoreApplication::translate("allmain", "\346\237\245\347\234\213\345\225\206\345\223\201", nullptr));
        ptnNew3->setText(QCoreApplication::translate("allmain", "\345\210\240\351\231\244\345\225\206\345\223\201", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("allmain", "Tab 2", nullptr));
        label_18->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\256\242\346\210\267\345\210\227\350\241\250</span></p></body></html>", nullptr));
        refreshclientbtn->setText(QCoreApplication::translate("allmain", "\345\210\267\346\226\260", nullptr));
        clientName->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\256\242\346\210\267\345\220\215</span></p></body></html>", nullptr));
        sendmessagebtn->setText(QCoreApplication::translate("allmain", "\345\217\221\351\200\201>", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("allmain", "Tab 1", nullptr));
        sellmoneychartbtn->setText(QCoreApplication::translate("allmain", "\351\224\200\345\224\256\351\242\235", nullptr));
        sellnumchartbtn->setText(QCoreApplication::translate("allmain", "\351\224\200\351\207\217", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_8), QCoreApplication::translate("allmain", "\351\241\265", nullptr));
        logo->setText(QCoreApplication::translate("allmain", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class allmain: public Ui_allmain {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ALLMAIN_H
