/********************************************************************************
** Form generated from reading UI file 'loginform.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINFORM_H
#define UI_LOGINFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LoginForm
{
public:
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLineEdit *accountLineEdit;
    QLineEdit *passwdLineEdit;
    QPushButton *cancelButton;
    QPushButton *logButton;
    QPushButton *Regesterbtn;
    QLabel *tiplab;

    void setupUi(QWidget *LoginForm)
    {
        if (LoginForm->objectName().isEmpty())
            LoginForm->setObjectName(QString::fromUtf8("LoginForm"));
        LoginForm->resize(428, 373);
        LoginForm->setMinimumSize(QSize(428, 373));
        LoginForm->setMaximumSize(QSize(428, 373));
        label = new QLabel(LoginForm);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(100, 70, 251, 28));
        label_2 = new QLabel(LoginForm);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(110, 123, 51, 31));
        label_3 = new QLabel(LoginForm);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(110, 173, 51, 31));
        accountLineEdit = new QLineEdit(LoginForm);
        accountLineEdit->setObjectName(QString::fromUtf8("accountLineEdit"));
        accountLineEdit->setGeometry(QRect(160, 113, 131, 41));
        accountLineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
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
        accountLineEdit->setMaxLength(10);
        passwdLineEdit = new QLineEdit(LoginForm);
        passwdLineEdit->setObjectName(QString::fromUtf8("passwdLineEdit"));
        passwdLineEdit->setGeometry(QRect(160, 173, 131, 41));
        passwdLineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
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
        passwdLineEdit->setMaxLength(10);
        passwdLineEdit->setEchoMode(QLineEdit::Password);
        cancelButton = new QPushButton(LoginForm);
        cancelButton->setObjectName(QString::fromUtf8("cancelButton"));
        cancelButton->setGeometry(QRect(70, 250, 71, 31));
        cancelButton->setStyleSheet(QString::fromUtf8("/* \346\214\211\351\222\256\347\232\204\345\237\272\347\241\200\346\240\267\345\274\217 */\n"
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
"/* \346\214\211\351\222\256\347\246\201\347\224\250\347\212\266\346\200\201 */\n"
"QPushButton:disabled {\n"
"    background-color: #d1e5f5; /* \347\246\201\347\224\250\347\212\266\346\200\201\347\232\204\346\214\211\351\222\256\350\203\214\346\231\257\357\274\214\346\267\241\346\267\241\347\232\204\350\223\235\347\201\260\350\211\262 */\n"
"    color: #8c8c8c; /* \347\246\201\347\224\250\345\255"
                        "\227\344\275\223\351\242\234\350\211\262 */\n"
"    box-shadow: none; /* \346\227\240\351\230\264\345\275\261 */\n"
"}\n"
""));
        logButton = new QPushButton(LoginForm);
        logButton->setObjectName(QString::fromUtf8("logButton"));
        logButton->setGeometry(QRect(180, 250, 71, 31));
        logButton->setStyleSheet(QString::fromUtf8("/* \346\214\211\351\222\256\347\232\204\345\237\272\347\241\200\346\240\267\345\274\217 */\n"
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
"/* \346\214\211\351\222\256\347\246\201\347\224\250\347\212\266\346\200\201 */\n"
"QPushButton:disabled {\n"
"    background-color: #d1e5f5; /* \347\246\201\347\224\250\347\212\266\346\200\201\347\232\204\346\214\211\351\222\256\350\203\214\346\231\257\357\274\214\346\267\241\346\267\241\347\232\204\350\223\235\347\201\260\350\211\262 */\n"
"    color: #8c8c8c; /* \347\246\201\347\224\250\345\255"
                        "\227\344\275\223\351\242\234\350\211\262 */\n"
"    box-shadow: none; /* \346\227\240\351\230\264\345\275\261 */\n"
"}\n"
""));
        Regesterbtn = new QPushButton(LoginForm);
        Regesterbtn->setObjectName(QString::fromUtf8("Regesterbtn"));
        Regesterbtn->setGeometry(QRect(290, 250, 71, 31));
        Regesterbtn->setStyleSheet(QString::fromUtf8("/* \346\214\211\351\222\256\347\232\204\345\237\272\347\241\200\346\240\267\345\274\217 */\n"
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
"/* \346\214\211\351\222\256\347\246\201\347\224\250\347\212\266\346\200\201 */\n"
"QPushButton:disabled {\n"
"    background-color: #d1e5f5; /* \347\246\201\347\224\250\347\212\266\346\200\201\347\232\204\346\214\211\351\222\256\350\203\214\346\231\257\357\274\214\346\267\241\346\267\241\347\232\204\350\223\235\347\201\260\350\211\262 */\n"
"    color: #8c8c8c; /* \347\246\201\347\224\250\345\255"
                        "\227\344\275\223\351\242\234\350\211\262 */\n"
"    box-shadow: none; /* \346\227\240\351\230\264\345\275\261 */\n"
"}\n"
""));
        tiplab = new QLabel(LoginForm);
        tiplab->setObjectName(QString::fromUtf8("tiplab"));
        tiplab->setGeometry(QRect(10, 320, 91, 31));
        label_2->raise();
        label_3->raise();
        accountLineEdit->raise();
        passwdLineEdit->raise();
        cancelButton->raise();
        logButton->raise();
        Regesterbtn->raise();
        label->raise();
        tiplab->raise();

        retranslateUi(LoginForm);

        QMetaObject::connectSlotsByName(LoginForm);
    } // setupUi

    void retranslateUi(QWidget *LoginForm)
    {
        LoginForm->setWindowTitle(QCoreApplication::translate("LoginForm", "Widget", nullptr));
        label->setText(QCoreApplication::translate("LoginForm", "<html><head/><body><p align=\"center\"><span style=\" font-size:22pt;\">\347\224\250\346\210\267\347\231\273\345\275\225</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("LoginForm", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\350\264\246\345\217\267\357\274\232</span></p></body></html>", nullptr));
        label_3->setText(QCoreApplication::translate("LoginForm", "<html><head/><body><p align=\"center\"><span style=\" font-size:14pt;\">\345\257\206\347\240\201\357\274\232</span></p></body></html>", nullptr));
        accountLineEdit->setPlaceholderText(QString());
        passwdLineEdit->setText(QString());
        passwdLineEdit->setPlaceholderText(QString());
        cancelButton->setText(QCoreApplication::translate("LoginForm", "\345\217\226\346\266\210", nullptr));
        logButton->setText(QCoreApplication::translate("LoginForm", "\347\231\273\345\275\225", nullptr));
        Regesterbtn->setText(QCoreApplication::translate("LoginForm", "\346\263\250\345\206\214", nullptr));
        tiplab->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class LoginForm: public Ui_LoginForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINFORM_H
