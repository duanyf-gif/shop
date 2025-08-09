#ifndef PRODUCTWIDGET_H
#define PRODUCTWIDGET_H
#include <QWidget>
#include <QLabel>
#include <QHBoxLayout>
#include"DatabaseANDpersistence/product.h"
#include<QCheckBox>
#include<QMouseEvent>

class ProductWidget : public QWidget {
    Q_OBJECT
public:
    explicit ProductWidget (int id ,const QString imagePath, const QString name, float price,QWidget *parent = nullptr,int stock=0, int purchased=0,float discount=1.0);
    //判断是搜索框还是商品框 1为商品框，0为搜索框
    void searchForm(int flag);
    void Deleteform(int flag);

    int getdelid();

    bool isChecked();

protected:
    void mouseDoubleClickEvent(QMouseEvent *event) override;

signals:
    void productDoubleClicked( Product *pro);
private:
    Product *product;
    int id;
    QCheckBox *deleteCheckBox; // 删除标志
};


#endif // PRODUCTWIDGET_H
