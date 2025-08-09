/********************************************************************************
** Form generated from reading UI file 'regesterform.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REGESTERFORM_H
#define UI_REGESTERFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RegesterForm
{
public:
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLineEdit *regesterNameLineEdit;
    QLineEdit *regesterPasswdLineEdit;
    QLineEdit *regesterPhoneLineEdit;
    QPushButton *okregesterButton;
    QPushButton *returnButton;
    QLabel *tiplab;

    void setupUi(QWidget *RegesterForm)
    {
        if (RegesterForm->objectName().isEmpty())
            RegesterForm->setObjectName(QString::fromUtf8("RegesterForm"));
        RegesterForm->resize(400, 300);
        label = new QLabel(RegesterForm);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(100, 70, 51, 21));
        label_2 = new QLabel(RegesterForm);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(160, 10, 101, 31));
        label_3 = new QLabel(RegesterForm);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(100, 120, 51, 21));
        label_4 = new QLabel(RegesterForm);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(100, 170, 51, 21));
        regesterNameLineEdit = new QLineEdit(RegesterForm);
        regesterNameLineEdit->setObjectName(QString::fromUtf8("regesterNameLineEdit"));
        regesterNameLineEdit->setGeometry(QRect(160, 60, 113, 41));
        regesterNameLineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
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
        regesterNameLineEdit->setMaxLength(10);
        regesterPasswdLineEdit = new QLineEdit(RegesterForm);
        regesterPasswdLineEdit->setObjectName(QString::fromUtf8("regesterPasswdLineEdit"));
        regesterPasswdLineEdit->setGeometry(QRect(160, 110, 113, 41));
        regesterPasswdLineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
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
        regesterPasswdLineEdit->setMaxLength(10);
        regesterPhoneLineEdit = new QLineEdit(RegesterForm);
        regesterPhoneLineEdit->setObjectName(QString::fromUtf8("regesterPhoneLineEdit"));
        regesterPhoneLineEdit->setGeometry(QRect(160, 159, 113, 41));
        regesterPhoneLineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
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
        regesterPhoneLineEdit->setMaxLength(15);
        okregesterButton = new QPushButton(RegesterForm);
        okregesterButton->setObjectName(QString::fromUtf8("okregesterButton"));
        okregesterButton->setGeometry(QRect(110, 230, 81, 31));
        okregesterButton->setStyleSheet(QString::fromUtf8("/* \346\214\211\351\222\256\347\232\204\345\237\272\347\241\200\346\240\267\345\274\217 */\n"
"QPushButton {\n"
"    background-color: #a3c9f1; /* \346\214\211\351\222\256\350\203\214\346\231\257\350\211\262\357\274\214\346\237\224\345\222\214\346\267\241\350\223\235 */\n"
"    border: none; /* \345\216\273\346\216\211\350\276\271\346\241\206 */\n"
"    border-radius: 10px; /* \345\234\206\350\247\222 */\n"
"    padding: 10px 20px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    color: white; /* \345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    font-size: 10px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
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
        returnButton = new QPushButton(RegesterForm);
        returnButton->setObjectName(QString::fromUtf8("returnButton"));
        returnButton->setGeometry(QRect(240, 230, 91, 31));
        returnButton->setStyleSheet(QString::fromUtf8("/* \346\214\211\351\222\256\347\232\204\345\237\272\347\241\200\346\240\267\345\274\217 */\n"
"QPushButton {\n"
"    background-color: #a3c9f1; /* \346\214\211\351\222\256\350\203\214\346\231\257\350\211\262\357\274\214\346\237\224\345\222\214\346\267\241\350\223\235 */\n"
"    border: none; /* \345\216\273\346\216\211\350\276\271\346\241\206 */\n"
"    border-radius: 10px; /* \345\234\206\350\247\222 */\n"
"    padding: 10px 20px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    color: white; /* \345\255\227\344\275\223\351\242\234\350\211\262 */\n"
"    font-size: 10px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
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
        tiplab = new QLabel(RegesterForm);
        tiplab->setObjectName(QString::fromUtf8("tiplab"));
        tiplab->setGeometry(QRect(10, 260, 101, 21));

        retranslateUi(RegesterForm);

        QMetaObject::connectSlotsByName(RegesterForm);
    } // setupUi

    void retranslateUi(QWidget *RegesterForm)
    {
        RegesterForm->setWindowTitle(QCoreApplication::translate("RegesterForm", "Form", nullptr));
        label->setText(QCoreApplication::translate("RegesterForm", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\347\224\250\346\210\267\345\220\215</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("RegesterForm", "<html><head/><body><p align=\"center\"><span style=\" font-size:16pt;\">\350\264\246\345\217\267\346\263\250\345\206\214</span></p></body></html>", nullptr));
        label_3->setText(QCoreApplication::translate("RegesterForm", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\345\257\206   \347\240\201</span></p></body></html>", nullptr));
        label_4->setText(QCoreApplication::translate("RegesterForm", "<html><head/><body><p align=\"center\"><span style=\" font-size:12pt;\">\346\211\213\346\234\272\345\217\267</span></p></body></html>", nullptr));
        okregesterButton->setText(QCoreApplication::translate("RegesterForm", "\347\241\256\345\256\232\346\263\250\345\206\214", nullptr));
        returnButton->setText(QCoreApplication::translate("RegesterForm", "\350\277\224\345\233\236", nullptr));
        tiplab->setText(QCoreApplication::translate("RegesterForm", "<html><head/><body><p align=\"center\"><br/></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RegesterForm: public Ui_RegesterForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REGESTERFORM_H
