/********************************************************************************
** Form generated from reading UI file 'chatlistitem.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATLISTITEM_H
#define UI_CHATLISTITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ChatListItem
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QPushButton *NameButton;
    QLabel *Namelabel;

    void setupUi(QWidget *ChatListItem)
    {
        if (ChatListItem->objectName().isEmpty())
            ChatListItem->setObjectName(QString::fromUtf8("ChatListItem"));
        ChatListItem->resize(284, 55);
        QSizePolicy sizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(ChatListItem->sizePolicy().hasHeightForWidth());
        ChatListItem->setSizePolicy(sizePolicy);
        ChatListItem->setMinimumSize(QSize(0, 55));
        ChatListItem->setMaximumSize(QSize(16777215, 55));
        gridLayout = new QGridLayout(ChatListItem);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        NameButton = new QPushButton(ChatListItem);
        NameButton->setObjectName(QString::fromUtf8("NameButton"));
        NameButton->setMinimumSize(QSize(34, 34));
        NameButton->setMaximumSize(QSize(34, 34));

        horizontalLayout->addWidget(NameButton);

        Namelabel = new QLabel(ChatListItem);
        Namelabel->setObjectName(QString::fromUtf8("Namelabel"));
        Namelabel->setStyleSheet(QString::fromUtf8("font: 11pt \"HarmonyOS Sans SC\";"));

        horizontalLayout->addWidget(Namelabel);


        gridLayout->addLayout(horizontalLayout, 0, 0, 1, 1);


        retranslateUi(ChatListItem);

        QMetaObject::connectSlotsByName(ChatListItem);
    } // setupUi

    void retranslateUi(QWidget *ChatListItem)
    {
        ChatListItem->setWindowTitle(QCoreApplication::translate("ChatListItem", "Form", nullptr));
        NameButton->setText(QString());
        Namelabel->setText(QCoreApplication::translate("ChatListItem", "name", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChatListItem: public Ui_ChatListItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATLISTITEM_H
