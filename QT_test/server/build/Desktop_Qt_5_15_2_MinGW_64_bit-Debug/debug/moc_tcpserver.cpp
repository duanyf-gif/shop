/****************************************************************************
** Meta object code from reading C++ file 'tcpserver.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../tcpserver.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'tcpserver.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TcpServer_t {
    QByteArrayData data[17];
    char stringdata0[242];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TcpServer_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TcpServer_t qt_meta_stringdata_TcpServer = {
    {
QT_MOC_LITERAL(0, 0, 9), // "TcpServer"
QT_MOC_LITERAL(1, 10, 11), // "addChatRoom"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 7), // "qintptr"
QT_MOC_LITERAL(4, 31, 16), // "socketDescriptor"
QT_MOC_LITERAL(5, 48, 17), // "sglSendFromServer"
QT_MOC_LITERAL(6, 66, 7), // "message"
QT_MOC_LITERAL(7, 74, 16), // "socketDiscriptor"
QT_MOC_LITERAL(8, 91, 20), // "sglRecivedReomClient"
QT_MOC_LITERAL(9, 112, 22), // "sendDisconnectedSignal"
QT_MOC_LITERAL(10, 135, 18), // "dataSendFromServer"
QT_MOC_LITERAL(11, 154, 21), // "dataRecivedFromClient"
QT_MOC_LITERAL(12, 176, 16), // "disconnectChoice"
QT_MOC_LITERAL(13, 193, 16), // "SocketDescriptor"
QT_MOC_LITERAL(14, 210, 8), // "peerPort"
QT_MOC_LITERAL(15, 219, 8), // "QThread*"
QT_MOC_LITERAL(16, 228, 13) // "currentThread"

    },
    "TcpServer\0addChatRoom\0\0qintptr\0"
    "socketDescriptor\0sglSendFromServer\0"
    "message\0socketDiscriptor\0sglRecivedReomClient\0"
    "sendDisconnectedSignal\0dataSendFromServer\0"
    "dataRecivedFromClient\0disconnectChoice\0"
    "SocketDescriptor\0peerPort\0QThread*\0"
    "currentThread"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TcpServer[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   49,    2, 0x06 /* Public */,
       5,    2,   52,    2, 0x06 /* Public */,
       8,    2,   57,    2, 0x06 /* Public */,
       9,    1,   62,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      10,    2,   65,    2, 0x0a /* Public */,
      11,    2,   70,    2, 0x0a /* Public */,
      12,    3,   75,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, QMetaType::QByteArray, 0x80000000 | 3,    6,    7,
    QMetaType::Void, QMetaType::QByteArray, 0x80000000 | 3,    6,    7,
    QMetaType::Void, 0x80000000 | 3,    7,

 // slots: parameters
    QMetaType::Void, QMetaType::QByteArray, 0x80000000 | 3,    6,    7,
    QMetaType::Void, QMetaType::QByteArray, 0x80000000 | 3,    6,    7,
    QMetaType::Void, 0x80000000 | 3, QMetaType::UShort, 0x80000000 | 15,   13,   14,   16,

       0        // eod
};

void TcpServer::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TcpServer *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->addChatRoom((*reinterpret_cast< qintptr(*)>(_a[1]))); break;
        case 1: _t->sglSendFromServer((*reinterpret_cast< QByteArray(*)>(_a[1])),(*reinterpret_cast< qintptr(*)>(_a[2]))); break;
        case 2: _t->sglRecivedReomClient((*reinterpret_cast< QByteArray(*)>(_a[1])),(*reinterpret_cast< qintptr(*)>(_a[2]))); break;
        case 3: _t->sendDisconnectedSignal((*reinterpret_cast< qintptr(*)>(_a[1]))); break;
        case 4: _t->dataSendFromServer((*reinterpret_cast< QByteArray(*)>(_a[1])),(*reinterpret_cast< qintptr(*)>(_a[2]))); break;
        case 5: _t->dataRecivedFromClient((*reinterpret_cast< QByteArray(*)>(_a[1])),(*reinterpret_cast< qintptr(*)>(_a[2]))); break;
        case 6: _t->disconnectChoice((*reinterpret_cast< qintptr(*)>(_a[1])),(*reinterpret_cast< const quint16(*)>(_a[2])),(*reinterpret_cast< QThread*(*)>(_a[3]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 6:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 2:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QThread* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (TcpServer::*)(qintptr );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpServer::addChatRoom)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (TcpServer::*)(QByteArray , qintptr );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpServer::sglSendFromServer)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (TcpServer::*)(QByteArray , qintptr );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpServer::sglRecivedReomClient)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (TcpServer::*)(qintptr );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpServer::sendDisconnectedSignal)) {
                *result = 3;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject TcpServer::staticMetaObject = { {
    QMetaObject::SuperData::link<QTcpServer::staticMetaObject>(),
    qt_meta_stringdata_TcpServer.data,
    qt_meta_data_TcpServer,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TcpServer::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TcpServer::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TcpServer.stringdata0))
        return static_cast<void*>(this);
    return QTcpServer::qt_metacast(_clname);
}

int TcpServer::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QTcpServer::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void TcpServer::addChatRoom(qintptr _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void TcpServer::sglSendFromServer(QByteArray _t1, qintptr _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void TcpServer::sglRecivedReomClient(QByteArray _t1, qintptr _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void TcpServer::sendDisconnectedSignal(qintptr _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
