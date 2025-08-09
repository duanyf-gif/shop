#include "LogAndRegester/loginform.h"
#include <QApplication>
#include"tcpsocket.h"
#include"allmain.h"
int main(int argc, char *argv[])
{
   QCoreApplication::setAttribute(Qt::AA_EnableHighDpiScaling);


    QApplication a(argc, argv);

    allmain w;
    return a.exec();
}
