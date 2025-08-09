QT       += core gui sql network charts

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    DatabaseANDpersistence/basedata.cpp \
    DatabaseANDpersistence/chatrecord.cpp \
    DatabaseANDpersistence/client.cpp \
    DatabaseANDpersistence/order.cpp \
    DatabaseANDpersistence/product.cpp \
    chatmessage/qnchatmessage.cpp \
    clientchatwidget.cpp \
    main.cpp \
    allmain.cpp \
    noticebar.cpp \
    productwidget.cpp \
    tcpserver.cpp \
    tcpsocket.cpp \
    threadhandle.cpp

HEADERS += \
    DatabaseANDpersistence/basedata.h \
    DatabaseANDpersistence/chatrecord.h \
    DatabaseANDpersistence/client.h \
    DatabaseANDpersistence/order.h \
    DatabaseANDpersistence/product.h \
    allmain.h \
    chatmessage/qnchatmessage.h \
    clientchatwidget.h \
    noticebar.h \
    productwidget.h \
    tcpserver.h \
    tcpsocket.h \
    threadhandle.h

FORMS += \
    allmain.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    res.qrc

RC_ICONS = Icon\icon.ico
