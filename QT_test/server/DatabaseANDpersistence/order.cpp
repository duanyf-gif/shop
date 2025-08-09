#include "order.h"

Order::Order() {}

int Order::insert(Order *order)
{
    db = getdatabase();
    QSqlQuery query(db);

    query.prepare("INSERT INTO `order` (order_product_name, order_product_num, order_product_id, "
                  "order_cost, order_client, order_client_id, order_check, order_hide, order_time) "
                  "VALUES (:order_product_name, :order_product_num, :order_product_id, "
                  ":order_cost, :order_client, :order_client_id, :order_check, :order_hide, :order_time)");

    query.bindValue(":order_product_name", order->getOrderProductName());
    query.bindValue(":order_product_num", order->getOrderProductNum());
    query.bindValue(":order_product_id", order->getOrderProductId());
    query.bindValue(":order_cost", order->getOrderCost());
    query.bindValue(":order_client", order->getOrderClient());
    query.bindValue(":order_client_id", order->getOrderClientId());
    query.bindValue(":order_check", order->getOrderCheck());
    query.bindValue(":order_hide", order->getOrderHide());

    // 处理日期插入
    query.bindValue(":order_time", order->getOrderTime().toString("yyyy-MM-dd"));

    if (!query.exec()) {
        qDebug() << "插入订单失败：" << query.lastError().text();
        db.close();
        return -1; // 返回 -1 表示插入失败
    } else {
        qDebug() << "订单插入成功！";
        // 获取插入数据的 ID
        int newId = query.lastInsertId().toInt();
        db.close();
        return newId; // 返回新插入的行的 ID
    }
}


QList<QVariantMap> Order::getclientorder(int orderClientId)
{
    db = getdatabase();
    QList<QVariantMap> orderList;
    QSqlQuery query(db);
    query.prepare("SELECT * FROM `order` WHERE order_client_id = :order_client_id");
    query.bindValue(":order_client_id", orderClientId);

    if (query.exec()) {
        while (query.next()) {
            int orderCheck = query.value("order_check").toInt();
            int orderHide = query.value("order_hide").toInt();

            // 检查条件：只有当 order_check 和 order_hide 不全为 1 时才添加订单
            if ((orderCheck == 1 && orderHide == 1)||orderCheck==0) {
                QVariantMap order;
                order["id"] = query.value("id");
                order["order_product_name"] = query.value("order_product_name");
                order["order_product_num"] = query.value("order_product_num");
                order["order_product_id"] = query.value("order_product_id");
                order["order_cost"] = query.value("order_cost");
                order["order_client"] = query.value("order_client");
                order["order_client_id"] = query.value("order_client_id");
                order["order_check"] = orderCheck;
                order["order_hide"] = orderHide;

                // 日期字段的处理
                QString dateString = query.value("order_time").toString(); // 从数据库读取为 QString
                order["order_time"] = QDate::fromString(dateString, "yyyy-MM-dd"); // 转换为 QDate 对象

                orderList.append(order);
            }
        }
    } else {
        qDebug() << "查询订单失败：" << query.lastError().text();
    }

    db.close();
    return orderList;

}


void Order::delOrder(QList<int> idList) {

    db = getdatabase();
    QSqlQuery query(db);

    // 构造删除SQL语句
    QString sql = "DELETE FROM `order` WHERE id IN (";
    QStringList placeholders;
    for (int i = 0; i < idList.size(); ++i) {
        placeholders.append("?");
    }
    sql += placeholders.join(",") + ")";

    query.prepare(sql);

    // 绑定ID列表中的值
    for (int i = 0; i < idList.size(); ++i) {
        query.bindValue(i, idList[i]);
    }

    // 执行删除操作
    if (!query.exec()) {
        qDebug() << "Failed to delete orders:" << query.lastError().text();
    } else {
        qDebug() << "Deleted" << query.numRowsAffected() << "orders.";
    }

    db.close(); // 关闭数据库连接
}

void Order::updateOrder(int flag, QList<int> idList) {
    // 检查 ID 列表是否为空
    if (idList.isEmpty()) {
        qDebug() << "ID list is empty. Nothing to update.";
        return;
    }

    // 获取数据库连接
    db = getdatabase();
    if (!db.isOpen()) {
        qDebug() << "Failed to connect to the database.";
        return;
    }

    QSqlQuery query(db);

    // 当前时间（如果需要更新时间）
    QString currentTime = QDate::currentDate().toString("yyyy-MM-dd");

    // 根据 flag 设置更新语句
    QString sql;
    if (flag == 1) {
        sql = "UPDATE `order` SET order_check = 1, order_hide = 1, order_time = ? WHERE id IN (";
    } else if (flag == 3) {
        sql = "UPDATE `order` SET order_hide = 0 WHERE id IN (";
    } else if (flag == 2) {
        sql = "UPDATE `order` SET order_check = 2, order_hide = -1, order_time = ? WHERE id IN (";
    } else {
        qDebug() << "Invalid flag value:" << flag;
        return;
    }

    // 动态生成占位符
    QStringList placeholders;
    for (int i = 0; i < idList.size(); ++i) {
        placeholders.append("?");  // 每个 ID 对应一个占位符
    }
    sql += placeholders.join(",") + ")";

    // 准备 SQL 语句
    query.prepare(sql);

    // 绑定时间参数（仅对 flag 1 和 2 有效）
    int bindIndex = 0;
    if (flag == 1 || flag == 2) {
        query.bindValue(bindIndex++, currentTime);
    }

    // 绑定 ID 参数
    for (int i = 0; i < idList.size(); ++i) {
        query.bindValue(bindIndex++, idList[i]);
    }

    // 执行更新操作
    if (!query.exec()) {
        qDebug() << "Failed to update orders:" << query.lastError().text();
    } else {
        qDebug() << "Updated" << query.numRowsAffected() << "orders.";
    }

    // 关闭数据库连接
    db.close();
}



void Order::setorderId(int id)
{
    this->orderId=id;
}

void Order::setOrderProductName(QString orderProductName) {
    this->orderProductName = orderProductName;
}

void Order::setOrderProductNum(int orderProductNum) {
    this->orderProductNum = orderProductNum;
}

void Order::setOrderProductId(int orderProductId) {
    this->orderProductId = orderProductId;
}

void Order::setOrderCost(float orderCost) {
    this->orderCost = orderCost;
}

void Order::setOrderTime(QDate orderTime) {
    this->orderTime = orderTime;
}

void Order::setOrderClient(QString orderClient) {
    this->orderClient = orderClient;
}

void Order::setOrderClientId(int orderClientId) {
    this->orderClientId = orderClientId;
}

void Order::setOrderCheck(int orderCheck) {
    this->orderCheck = orderCheck;
}

void Order::setOrderHide(int orderHide) {
    this->orderHide = orderHide;
}




// 获取函数实现
int Order::getorderId()
{
    return orderId;
}


QString Order::getOrderProductName() {
    return orderProductName;
}

int Order::getOrderProductNum() {
    return orderProductNum;
}

int Order::getOrderProductId() {
    return orderProductId;
}

float Order::getOrderCost() {
    return orderCost;
}

QDate Order::getOrderTime() {
    return orderTime;
}

QString Order::getOrderClient() {
    return orderClient;
}

int Order::getOrderClientId() {
    return orderClientId;
}

int Order::getOrderCheck() {
    return orderCheck;
}

int Order::getOrderHide() {
    return orderHide;
}
