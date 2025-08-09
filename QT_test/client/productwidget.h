#ifndef PRODUCTWIDGET_H
#define PRODUCTWIDGET_H
#include <QWidget>
#include <QLabel>
#include <QHBoxLayout>
#include"Database/product.h"
#include<QCheckBox>
#include<QMouseEvent>
class ProductWidget : public QWidget {
    Q_OBJECT
public:
    explicit ProductWidget (int id ,const QString imagePath, const QString name, float price, QWidget *parent,int stock, int purchased,float discount);
    void searchForm(int flag);
    void ProductsForm();

    int getdelid();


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
