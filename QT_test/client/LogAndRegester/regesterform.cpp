#include "regesterform.h"
#include "ui_regesterform.h"

RegesterForm::RegesterForm(QWidget *parent) : QWidget(parent), ui(new Ui::RegesterForm)
{
    ui->setupUi(this);
    //限制输入
    QRegExp regExp1("^[0-9]*[1-9][0-9]*$");
    QRegExpValidator *pattern1 = new QRegExpValidator(regExp1, this);
    ui->regesterPhoneLineEdit->setValidator(pattern1);
    QRegExp regExp2("[a-zA-Z0-9]{1,}");
    QRegExpValidator *pattern2 = new QRegExpValidator(regExp2, this);
    ui->regesterPasswdLineEdit->setValidator(pattern2);
    ui->regesterNameLineEdit->setValidator(pattern2);

}

RegesterForm::~RegesterForm()
{
    delete ui;
}

void RegesterForm::on_returnButton_clicked()
{
    emit back();
}

void RegesterForm::setclientAndsocket(TcpSocket *socket)
{

   this->socket=socket;
}

void RegesterForm::checkregester(QByteArray response)
{
    QDataStream in(&response, QIODevice::ReadOnly);
    QString command;
    in >> command;
    if (isLoginProcessed) {
        return;  // 如果已经处理过登录响应，直接返回
    }
    if(command=="Registration successful")
    {
         QMessageBox::information(this, "regester", "Registration successful");

    }
    else if(command=="Registration failed")
         QMessageBox::warning(nullptr, "warning", "Registration failed", QMessageBox::Yes, QMessageBox::NoButton);
    isLoginProcessed = true;  // 标记登录已处理
}

void RegesterForm::on_okregesterButton_clicked()
{

    connect(socket,&TcpSocket::regesterResponse,[=](QByteArray response){
        checkregester(response);
    });
    QString name=ui->regesterNameLineEdit->text();
    QString passwd=ui->regesterPasswdLineEdit->text();
    QString phone=ui->regesterPhoneLineEdit->text();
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
    if(phone.isEmpty())
    {
        ui->tiplab->setText("手机号不能为空！");
        return;
    }
    socket->ConnectToServer("127.0.0.1",8080);

    socket->sendRegisterRequest(name,passwd,phone) ;

    ui->regesterNameLineEdit->clear();
    ui->regesterPasswdLineEdit->clear();
    ui->regesterPhoneLineEdit->clear();
    isLoginProcessed=false;
    emit back();
}

