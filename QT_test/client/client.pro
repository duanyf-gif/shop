QT       += core gui sql network

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    Database/client.cpp \
    Database/order.cpp \
    Database/product.cpp \
    LogAndRegester/loginform.cpp \
    LogAndRegester/regesterform.cpp \
    ShoppingCartItem.cpp \
    allmain.cpp \
    chatmessage/qnchatmessage.cpp \
    main.cpp \
    noticebar.cpp \
    productwidget.cpp \
    tcpsocket.cpp



HEADERS += \
    Database/client.h \
    Database/order.h \
    Database/product.h \
    LogAndRegester/loginform.h \
    LogAndRegester/regesterform.h \
    ShoppingCartItem.h \
    allmain.h \
    chatmessage/qnchatmessage.h \
    noticebar.h \
    productwidget.h \
    tcpsocket.h



FORMS += \
    LogAndRegester/loginform.ui \
    LogAndRegester/regesterform.ui \
    allmain.ui



# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

DISTFILES += \
    client.pro.user

RESOURCES += \
    res.qrc

RC_ICONS = Icon\icon.ico
