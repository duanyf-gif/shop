#ifndef REGESTERFORM_H
#define REGESTERFORM_H

#include <QWidget>
#include"Database/client.h"
#include"tcpsocket.h"
#include<QDateTime>
#include<QRegExp>
#include<QRegExpValidator>
namespace Ui {
class RegesterForm;
}

class RegesterForm : public QWidget
{
    Q_OBJECT

public:
    explicit RegesterForm(QWidget *parent = nullptr);
    ~RegesterForm();
    void setclientAndsocket( TcpSocket *socket);

    void checkregester(QByteArray response);
signals:
    void back();
private slots:
    void on_returnButton_clicked();

    void on_okregesterButton_clicked();

private:
    Ui::RegesterForm *ui;
    TcpSocket *socket;
     Client*client;
    bool isLoginProcessed=false;
};
#endif // REGESTERFORM_H
