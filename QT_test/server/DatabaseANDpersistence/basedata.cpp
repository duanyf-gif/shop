#include "basedata.h"

basedata::basedata() {

}
 QSqlDatabase basedata:: getdatabase()
{
     static QSqlDatabase db = QSqlDatabase::addDatabase("QMYSQL"); // 静态变量，保证只初始化一次
     if (!db.isOpen()) {
         db.setHostName("127.0.0.1");
         db.setPort(3306);
         db.setDatabaseName("cpp");
         db.setUserName("root");
         db.setPassword("020237dyf");

         if (!db.open()) {
             QMessageBox::information(nullptr, "information", "open failed", QMessageBox::Yes, QMessageBox::NoButton);
             qDebug() << "Error opening database:" << db.lastError().text();
         } else {
            // qDebug() << "Database connected successfully.";
         }
     }
     return db;
    //  // 创建ALTER TABLE语句来添加唯一约束

    //  QString alterSql = "ALTER TABLE client ADD CONSTRAINT unique_username_phone UNIQUE (username, phone);";
    // alterSql="SELECT * FROM information_schema.table_constraints"
    //      "WHERE client = unique_username_phone";

    //  // 执行ALTER TABLE语句
    //  if (!query.exec(alterSql)) {
    //      qDebug() << "Failed to add UNIQUE constraint: " << query.lastError().text();
    //  } else {
    //      qDebug() << "Unique constraint added successfully!";
    //  }

}
