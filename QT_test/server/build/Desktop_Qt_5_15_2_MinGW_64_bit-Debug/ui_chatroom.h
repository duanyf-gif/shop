/********************************************************************************
** Form generated from reading UI file 'chatroom.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATROOM_H
#define UI_CHATROOM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ChatRoom
{
public:
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout;
    QFrame *line_2;
    QListWidget *ChatList;
    QHBoxLayout *horizontalLayout_10;
    QSpacerItem *horizontalSpacer_5;
    QHBoxLayout *horizontalLayout_9;
    QPushButton *ptn6;
    QPushButton *ptn7;
    QPushButton *ptnChange;
    QTextEdit *textEdit;

    void setupUi(QWidget *ChatRoom)
    {
        if (ChatRoom->objectName().isEmpty())
            ChatRoom->setObjectName(QString::fromUtf8("ChatRoom"));
        ChatRoom->resize(679, 606);
        gridLayout = new QGridLayout(ChatRoom);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        line_2 = new QFrame(ChatRoom);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        line_2->setMinimumSize(QSize(0, 20));
        line_2->setStyleSheet(QString::fromUtf8("color: rgb(182, 182, 182);"));
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout->addWidget(line_2);

        ChatList = new QListWidget(ChatRoom);
        ChatList->setObjectName(QString::fromUtf8("ChatList"));
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(ChatList->sizePolicy().hasHeightForWidth());
        ChatList->setSizePolicy(sizePolicy);
        ChatList->setMinimumSize(QSize(0, 331));
        ChatList->setStyleSheet(QString::fromUtf8("border-color: rgb(85, 255, 255);"));
        ChatList->setFrameShape(QFrame::NoFrame);
        ChatList->setFrameShadow(QFrame::Sunken);
        ChatList->setLineWidth(10);

        verticalLayout->addWidget(ChatList);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName(QString::fromUtf8("horizontalLayout_10"));
        horizontalSpacer_5 = new QSpacerItem(128, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_10->addItem(horizontalSpacer_5);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setSpacing(1);
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        ptn6 = new QPushButton(ChatRoom);
        ptn6->setObjectName(QString::fromUtf8("ptn6"));
        QSizePolicy sizePolicy1(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(ptn6->sizePolicy().hasHeightForWidth());
        ptn6->setSizePolicy(sizePolicy1);
        ptn6->setMinimumSize(QSize(60, 23));
        ptn6->setMaximumSize(QSize(60, 23));
        QFont font;
        font.setPointSize(9);
        ptn6->setFont(font);
        ptn6->setCheckable(true);

        horizontalLayout_9->addWidget(ptn6);

        ptn7 = new QPushButton(ChatRoom);
        ptn7->setObjectName(QString::fromUtf8("ptn7"));
        sizePolicy1.setHeightForWidth(ptn7->sizePolicy().hasHeightForWidth());
        ptn7->setSizePolicy(sizePolicy1);
        ptn7->setMinimumSize(QSize(41, 23));
        ptn7->setMaximumSize(QSize(41, 23));
        ptn7->setFont(font);
        ptn7->setCheckable(true);

        horizontalLayout_9->addWidget(ptn7);


        horizontalLayout_10->addLayout(horizontalLayout_9);

        ptnChange = new QPushButton(ChatRoom);
        ptnChange->setObjectName(QString::fromUtf8("ptnChange"));
        ptnChange->setMinimumSize(QSize(100, 30));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\256\213\344\275\223"));
        font1.setPointSize(11);
        ptnChange->setFont(font1);

        horizontalLayout_10->addWidget(ptnChange);


        verticalLayout->addLayout(horizontalLayout_10);

        textEdit = new QTextEdit(ChatRoom);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setMinimumSize(QSize(0, 181));
        textEdit->setStyleSheet(QString::fromUtf8(""));
        textEdit->setFrameShape(QFrame::NoFrame);
        textEdit->setFrameShadow(QFrame::Sunken);
        textEdit->setLineWidth(10);

        verticalLayout->addWidget(textEdit);


        gridLayout->addLayout(verticalLayout, 0, 0, 1, 1);


        retranslateUi(ChatRoom);

        QMetaObject::connectSlotsByName(ChatRoom);
    } // setupUi

    void retranslateUi(QWidget *ChatRoom)
    {
        ChatRoom->setWindowTitle(QCoreApplication::translate("ChatRoom", "Form", nullptr));
        ptn6->setText(QCoreApplication::translate("ChatRoom", "\345\233\276\347\211\207", nullptr));
        ptn7->setText(QCoreApplication::translate("ChatRoom", "\350\241\250\346\203\205", nullptr));
        ptnChange->setText(QCoreApplication::translate("ChatRoom", "\345\217\221\351\200\201 >", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChatRoom: public Ui_ChatRoom {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATROOM_H
