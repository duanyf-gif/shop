#ifndef CHATRECORD_H
#define CHATRECORD_H

#include"basedata.h"
class chatRecord:public basedata
{
public:
    chatRecord();

    void saveChatRecord(int clientId, const QString &message, const QString &direction);
    QList<QVariantMap> loadChatRecords(int clientId);

private:
    QSqlDatabase db;
};

#endif // CHATRECORD_H
