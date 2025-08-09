#include "chatrecord.h"

chatRecord::chatRecord() {}

void chatRecord::saveChatRecord(int clientId, const QString &message, const QString &direction)
{
    db=getdatabase();
    QSqlQuery query(db);
    query.prepare("INSERT INTO chat_records (client_id, message, timestamp, direction) "
                  "VALUES (:client_id, :message, CURRENT_TIMESTAMP, :direction)");
    query.bindValue(":client_id", clientId);
    query.bindValue(":message", message);
    query.bindValue(":direction", direction);

    if (!query.exec()) {
        qDebug() << "Failed to save chat record:" << query.lastError().text();
    } else {
        qDebug() << "Chat record saved successfully.";
    }
    db.close();
}

QList<QVariantMap> chatRecord::loadChatRecords(int clientId)
{
    db=getdatabase();
    QSqlQuery query;
    query.prepare("SELECT message, direction, timestamp FROM chat_records WHERE client_id = :client_id ORDER BY timestamp ASC");
    query.bindValue(":client_id", clientId);

    QList<QVariantMap> chatRecords; // 用于存储消息列表

    if (!query.exec()) {
        qDebug() << "Failed to load chat records:" << query.lastError().text();
        return chatRecords; // 返回空列表
    }

    while (query.next()) {
        QVariantMap record;
        record["message"] = query.value("message").toString();       // 消息内容
        record["direction"] = query.value("direction").toString();  // 消息方向（sent/received）
        record["timestamp"] = query.value("timestamp").toString();  // 消息时间

          chatRecords.append(record); // 将消息记录添加到列表
    }
    db.close();
    return chatRecords; // 返回消息列表
}

