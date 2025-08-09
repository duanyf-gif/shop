#ifndef LOGINFORM_H
#define LOGINFORM_H

#include <QWidget>
#include <QString>
#include <QDebug>
#include <QtSql/QSqlDatabase>
#include "regesterform.h"
#include <QDataStream>
#include <QByteArray>
#include <QMessageBox>
#include<QDateTime>
QT_BEGIN_NAMESPACE
namespace Ui {
class LoginForm;
}
QT_END_NAMESPACE

class LoginForm : public QWidget
{
    Q_OBJECT

public:
    LoginForm(QWidget *parent = nullptr);
    ~LoginForm();

    void checkLogin(QByteArray response);


private slots:
    void on_cancelButton_clicked();

    void on_logButton_clicked();

    void on_Regesterbtn_clicked();

signals:
    void successLogin(TcpSocket *socket,Client *client);

private:
    Ui::LoginForm *ui;
    bool isLoginProcessed = false;
    RegesterForm *regester;
    TcpSocket *socket;
    Client *client;

};
#endif // LOGINFORM_H
