#include "product.h"

Product::Product() {
    discount=1.0;
    purchased=0;
}

bool Product::addPro(Product*Pro)
{
    db=getdatabase();
    QSqlQuery query(db);
    query.prepare("INSERT INTO products(pro_name,pro_price,pro_number,pro_sellnum,pro_imgPath,pro_discount) "
                  "VALUES(:name,:price,:num,:sellnum,:imgpath,:discount)");
    query.bindValue(":name",Pro->getProName());
    query.bindValue(":price",Pro->getProPrice());
    query.bindValue(":num",Pro->getProNum());
    query.bindValue(":sellnum",Pro->getSellNum());
    query.bindValue(":imgpath",Pro->getImgPath());
    query.bindValue(":discount",Pro->getProdiscount());
    if(!query.exec())
    {
        qDebug()<<"Failed to add product"<<query.lastError().text();
         db.close();
        return 0;
    }
    else
    {
         db.close();
        return 1;
    }
}

QList<QVariantMap> Product::getAllProducts()
{
    QList<QVariantMap> products;
    db=getdatabase();
    QSqlQuery query(db);

    if (!query.exec("SELECT * FROM products")) {
        qDebug() << "Failed to retrieve products:" << query.lastError().text();
        return products;
    }

    while (query.next()) {
        QVariantMap product;
        product["id"] = query.value("id");
        product["name"] = query.value("Pro_name");
        product["price"] = query.value("Pro_price");
        product["quantity"] = query.value("pro_number");
        product["purchased"] = query.value("pro_sellnum");
        product["discount"] = query.value("pro_discount");
        product["img_path"] = query.value("pro_imgPath");
        products.append(product);
    }
     db.close();
    return products;
}

bool Product::deletePro(QList<int> idList)
{
    db=getdatabase();
    // 构造删除 SQL 查询
    QString deleteSql = "DELETE FROM products WHERE id IN (";

    // 为 IN 子句构建占位符
    for (int i = 0; i < idList.size(); ++i) {
        if (i != 0) {
            deleteSql += ", ";  // 每个 id 之间用逗号分隔
        }
        deleteSql += ":id" + QString::number(i);  // 为每个 id 生成占位符
    }
    deleteSql += ")";

    // 创建 QSqlQuery 对象并准备语句
    QSqlQuery query(db);
    query.prepare(deleteSql);

    // 绑定 id 列表中的每个值
    for (int i = 0; i < idList.size(); ++i) {
        query.bindValue(":id" + QString::number(i), idList[i]);
    }

    // 执行删除操作
    if (!query.exec()) {
        qDebug() << "Failed to delete rows: " << query.lastError().text();
         db.close();
        return 0;
    } else {
        qDebug() << "Rows deleted successfully.";
         db.close();
        return 1;
    }
}

bool Product::changePro(Product *Pro)
{
    db=getdatabase();
    // 检查 Pro 对象是否有效
    if (Pro == nullptr) {
        qDebug() << "Invalid Product object.";
        return false;
    }

    // 获取商品信息
    int id = Pro->getProId();         // 商品 ID（必须唯一）
    QString name = Pro->getProName(); // 商品名称
    float price = Pro->getProPrice(); // 商品价格
    int quantity = Pro->getProNum(); // 商品数量
    QString imgpath=Pro->getImgPath();
    float discount=Pro->getProdiscount();
    // 构造 SQL 更新语句
    QString updateSql = "UPDATE products SET pro_name = :name, pro_price = :price, pro_number = :quantity ,pro_imgPath=:imgPath,pro_discount=:discount WHERE id = :id";

    // 创建 QSqlQuery 对象
    QSqlQuery query(db);
    query.prepare(updateSql);

    // 绑定参数
    query.bindValue(":name", name);
    query.bindValue(":price", price);
    query.bindValue(":quantity", quantity);
    query.bindValue(":id", id);
    query.bindValue(":imgPath",imgpath);
    query.bindValue(":discount",discount);

    // 执行更新操作
    if (!query.exec()) {
        qDebug() << "Failed to update product:" << query.lastError().text();
         db.close();
        return false; // 更新失败
    }
    qDebug() << "Product updated successfully.";
    db.close();
    return true; // 更新成功
}

bool Product::updateProducts(const QVariantMap& productUpdates)
{
    db = getdatabase();
    QSqlQuery query(db);

    if (productUpdates.isEmpty()) {
        qDebug() << "Error: No product updates provided";
        return false;
    }

    // 启动事务
    if (!db.transaction()) {
        qDebug() << "Error: Failed to start database transaction";
        return false;
    }

    try {
        for (auto it = productUpdates.begin(); it != productUpdates.end(); ++it) {
            int productId = it.key().toInt();  // 键是产品ID
            int num = it.value().toInt();     // 值是需要减少的数量
            qDebug()<<num;
            if (productId <= 0) {
                throw std::runtime_error("Invalid product id: " + std::to_string(productId));
            }

            // 查询当前库存和销售数据
            query.prepare("SELECT pro_number, pro_sellnum FROM products WHERE id = :id");
            query.bindValue(":id", productId);

            if (!query.exec() || !query.next()) {
                throw std::runtime_error("Error querying product with id: " + std::to_string(productId));
            }

            int currentNumber = query.value("pro_number").toInt();
            int currentSellNum = query.value("pro_sellnum").toInt();

            if (currentNumber - num < 0) {
                throw std::runtime_error("Insufficient stock for product id: " + std::to_string(productId));
            }

            // 更新操作
            query.prepare("UPDATE products SET pro_number = :pro_number, pro_sellnum = :pro_sellnum WHERE id = :id");
            query.bindValue(":pro_number", currentNumber - num);
            query.bindValue(":pro_sellnum", currentSellNum + num);
            query.bindValue(":id", productId);

            if (!query.exec()) {
                throw std::runtime_error("Error updating product with id: " + std::to_string(productId));
            }
        }

        // 提交事务
        if (!db.commit()) {
            throw std::runtime_error("Error committing transaction");
        }
    } catch (const std::exception& ex) {
        db.rollback();
        qDebug() << "Transaction rolled back due to error:" << ex.what();
        return false;
    }

    qDebug() << "All products updated successfully";
    return true;
}

QList<QVariantMap> Product::getSalesmoneyList()
{
    QList<QVariantMap> salesList;

    db = getdatabase();
    QSqlQuery query(db);

    QString sql = R"(
    SELECT
        pro_name,
        pro_price * pro_sellnum AS pro_sales
    FROM
        products
    ORDER BY
        pro_sales DESC
    LIMIT 10
    )";


    if (!query.exec(sql)) {
        qDebug() << "Failed to fetch sales data:" << query.lastError().text();
        db.close();
        return salesList;
    }

    while (query.next()) {
        QVariantMap item;
        item["pro_name"] = query.value("pro_name").toString();
        item["pro_sales"] = query.value("pro_sales").toFloat();
        salesList.append(item);
    }

    db.close();
    return salesList;
}

QList<QVariantMap> Product::getsellnumList()
{
    QList<QVariantMap> sellnumList;

    db = getdatabase();
    if (!db.isOpen()) {
        qDebug() << "Database not open!";
        return sellnumList; // 返回空列表
    }

    // SQL 查询：获取销量前十的商品
    QString queryStr = "SELECT pro_name, pro_sellnum FROM products ORDER BY pro_sellnum DESC LIMIT 10";
    QSqlQuery query(db);

    if (!query.exec(queryStr)) {
        qDebug() << "Error executing query:" << query.lastError().text();
        return sellnumList; // 返回空列表
    }

    // 遍历查询结果并存入 QVariantMap
    while (query.next()) {
        QVariantMap productData;
        productData["pro_name"] = query.value("pro_name").toString(); // 商品名称
        productData["pro_sellnum"] = query.value("pro_sellnum").toInt(); // 商品销量
        sellnumList.append(productData); // 添加到列表
    }
    db.close();
    return sellnumList;
}



void Product::setProid(int id)
{
    this->id=id;
}

void Product::setProName(QString ProName)
{
    this->name=ProName;
}

void Product::setProNum(int ProNum)
{
    this->stock=ProNum;
}

void Product::setSellNum(int SellNum)
{
    this->purchased=SellNum;
}

void Product::setProPrice(float ProPrice)
{
    this->price=ProPrice;
}

void Product::setImgPath(QString ImgPath)
{
    this->imagePath=ImgPath;
}

void Product::setProdiscount(float Prodiscount)
{
    this->discount=Prodiscount;
}

int Product::getProId()
{
    return id;
}

QString Product::getProName()
{
    return name;
}

int Product::getProNum()
{
    return stock;
}

int Product::getSellNum()
{
    return purchased;
}

float Product::getProPrice()
{
    return price;
}

QString Product::getImgPath()
{
    return imagePath;
}

float Product::getProdiscount()
{
    return discount;
}



