/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLineEdit *accountLineEdit;
    QLineEdit *passwdLineEdit;
    QPushButton *cancelButton;
    QPushButton *logButton;
    QPushButton *pushButton_3;
    QLabel *tiplab;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName(QString::fromUtf8("Widget"));
        Widget->resize(428, 373);
        Widget->setMinimumSize(QSize(428, 373));
        Widget->setMaximumSize(QSize(428, 373));
        label = new QLabel(Widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(100, 70, 251, 28));
        label_2 = new QLabel(Widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(110, 123, 51, 31));
        label_3 = new QLabel(Widget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(110, 173, 51, 31));
        accountLineEdit = new QLineEdit(Widget);
        accountLineEdit->setObjectName(QString::fromUtf8("accountLineEdit"));
        accountLineEdit->setGeometry(QRect(160, 123, 131, 31));
        accountLineEdit->setMaxLength(8);
        passwdLineEdit = new QLineEdit(Widget);
        passwdLineEdit->setObjectName(QString::fromUtf8("passwdLineEdit"));
        passwdLineEdit->setGeometry(QRect(160, 173, 131, 31));
        passwdLineEdit->setMaxLength(8);
        passwdLineEdit->setEchoMode(QLineEdit::Password);
        cancelButton = new QPushButton(Widget);
        cancelButton->setObjectName(QString::fromUtf8("cancelButton"));
        cancelButton->setGeometry(QRect(130, 250, 51, 31));
        logButton = new QPushButton(Widget);
        logButton->setObjectName(QString::fromUtf8("logButton"));
        logButton->setGeometry(QRect(200, 250, 51, 31));
        pushButton_3 = new QPushButton(Widget);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));
        pushButton_3->setGeometry(QRect(270, 250, 51, 31));
        tiplab = new QLabel(Widget);
        tiplab->setObjectName(QString::fromUtf8("tiplab"));
        tiplab->setGeometry(QRect(10, 320, 91, 31));
        label_2->raise();
        label_3->raise();
        accountLineEdit->raise();
        passwdLineEdit->raise();
        cancelButton->raise();
        logButton->raise();
        pushButton_3->raise();
        label->raise();
        tiplab->raise();

        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        label->setText(QCoreApplication::translate("Widget", "<html><head/><body><p align=\"center\"><span style=\" font-size:22pt;\">\347\224\250\346\210\267\347\231\273\345\275\225</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("Widget", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\350\264\246\345\217\267\357\274\232</span></p></body></html>", nullptr));
        label_3->setText(QCoreApplication::translate("Widget", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\257\206\347\240\201\357\274\232</span></p></body></html>", nullptr));
        accountLineEdit->setPlaceholderText(QCoreApplication::translate("Widget", "\350\257\267\350\276\223\345\205\245", nullptr));
        passwdLineEdit->setText(QString());
        passwdLineEdit->setPlaceholderText(QCoreApplication::translate("Widget", "\350\257\267\350\276\223\345\205\245", nullptr));
        cancelButton->setText(QCoreApplication::translate("Widget", "\345\217\226\346\266\210", nullptr));
        logButton->setText(QCoreApplication::translate("Widget", "\347\231\273\345\275\225", nullptr));
        pushButton_3->setText(QCoreApplication::translate("Widget", "\346\263\250\345\206\214", nullptr));
        tiplab->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
