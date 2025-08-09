#include "loginform.h"
#include "ui_loginform.h"

LoginForm::LoginForm(QWidget *parent) : QWidget(parent), ui(new Ui::LoginForm)
{
    ui->setupUi(this);

    setFixedSize(this->width(),this->height());
    socket=new TcpSocket;
    client=new Client;
    regester=new RegesterForm;
    connect(regester,&RegesterForm::back,[=](){
        regester->hide();
        this->show();
    });
    connect(socket,&TcpSocket::loginResponse,[=](QByteArray response){
        checkLogin(response);
    });
}

LoginForm::~LoginForm()
{
    delete ui;
}

void LoginForm::on_cancelButton_clicked()
{
    this->close();
}

void LoginForm::on_logButton_clicked()
{

    QString name=ui->accountLineEdit->text();
    QString passwd=ui->passwdLineEdit->text();
    if(name.isEmpty())
    {
        ui->tiplab->setText("用户名不能为空！");
        return;
    }
    if(passwd.isEmpty())
    {
        ui->tiplab->setText("密码不能为空！");
        return;
    }
    socket->ConnectToServer("127.0.0.1", 8080);

    socket->sendLoginRequest(name,passwd) ;
    client->setClientName(name);
    client->setClientPwd(passwd);
    ui->accountLineEdit->clear();
    ui->passwdLineEdit->clear();
    isLoginProcessed=false;

}
void LoginForm::checkLogin(QByteArray response)
{

    QDataStream in(&response, QIODevice::ReadOnly);
    QString command;
    int phone;
    in >> command;
    if (isLoginProcessed) {
        return;  // 如果已经处理过登录响应，直接返回
    }

    if(command=="Login successful")
    {
        int id;float boughtprice;
        in>>id>>boughtprice>>phone;
        client->setClientId(id);
        client->setClientBought(boughtprice);
        client->setClientPhone(phone);
        qDebug() << "Login successful";
        emit successLogin(socket,client);
    }
    else if(command=="Login failed")
        QMessageBox::warning(nullptr, "warning", "账号或密码错误", QMessageBox::Yes, QMessageBox::NoButton);
    isLoginProcessed=true;  // 标记登录已处理
}


void LoginForm::on_Regesterbtn_clicked()
{
    this->hide();
    regester->setclientAndsocket(socket);
    regester->show();



}

