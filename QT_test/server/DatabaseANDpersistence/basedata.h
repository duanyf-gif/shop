#ifndef BASEDATA_H
#define BASEDATA_H
#include<QString>
#include <QtSql/QSqlDatabase>
#include <QMessageBox>
#include <QDebug>
#include <QtSql/QSqlError>
#include <QtSql/QSqlQuery>
#include<QStatusBar>
#include<QDateTime>
class basedata
{
public:
    basedata();

    QSqlDatabase getdatabase();



};

#endif // BASEDATA_H
