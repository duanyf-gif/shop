/*
 Navicat Premium Dump SQL

 Source Server         : cpptest
 Source Server Type    : MySQL
 Source Server Version : 80040 (8.0.40)
 Source Host           : localhost:3306
 Source Schema         : cpp

 Target Server Type    : MySQL
 Target Server Version : 80040 (8.0.40)
 File Encoding         : 65001

 Date: 08/08/2025 18:14:16
*/

SET NAMES utf8mb4;
SET FOREIGN_KEY_CHECKS = 0;

-- ----------------------------
-- Table structure for chat_records
-- ----------------------------
DROP TABLE IF EXISTS `chat_records`;
CREATE TABLE `chat_records`  (
  `id` int NOT NULL AUTO_INCREMENT,
  `client_id` int NOT NULL,
  `message` text CHARACTER SET utf8mb4 COLLATE utf8mb4_unicode_ci NOT NULL,
  `timestamp` datetime NOT NULL DEFAULT CURRENT_TIMESTAMP,
  `direction` text CHARACTER SET utf8mb4 COLLATE utf8mb4_unicode_ci NOT NULL,
  PRIMARY KEY (`id`) USING BTREE
) ENGINE = InnoDB AUTO_INCREMENT = 84 CHARACTER SET = utf8mb4 COLLATE = utf8mb4_unicode_ci ROW_FORMAT = Dynamic;

-- ----------------------------
-- Records of chat_records
-- ----------------------------
INSERT INTO `chat_records` VALUES (1, 2, '你好', '2024-12-24 22:12:50', 'received');
INSERT INTO `chat_records` VALUES (2, 5, '哈哈', '2024-12-24 22:12:55', 'send');
INSERT INTO `chat_records` VALUES (3, 2, 'hello', '2024-12-24 22:13:28', 'received');
INSERT INTO `chat_records` VALUES (4, 2, 'hello', '2024-12-24 22:13:33', 'send');
INSERT INTO `chat_records` VALUES (5, 2, '我是111', '2024-12-24 22:18:32', 'received');
INSERT INTO `chat_records` VALUES (6, 2, '我是客服', '2024-12-24 22:18:39', 'send');
INSERT INTO `chat_records` VALUES (7, 2, '我是客服', '2024-12-24 22:28:36', 'send');
INSERT INTO `chat_records` VALUES (8, 2, '我是111', '2024-12-24 22:28:46', 'received');
INSERT INTO `chat_records` VALUES (9, 5, '我是wyh', '2024-12-24 22:31:34', 'received');
INSERT INTO `chat_records` VALUES (10, 5, '发错了不好意思', '2024-12-24 22:32:12', 'received');
INSERT INTO `chat_records` VALUES (11, 5, '没事', '2024-12-24 22:32:20', 'send');
INSERT INTO `chat_records` VALUES (12, 1, '轮到我了', '2024-12-24 22:32:36', 'received');
INSERT INTO `chat_records` VALUES (13, 1, '你好你好', '2024-12-24 22:32:42', 'send');
INSERT INTO `chat_records` VALUES (14, 2, '你好', '2024-12-25 00:27:40', 'received');
INSERT INTO `chat_records` VALUES (15, 6, 'jdsa', '2024-12-25 00:29:42', 'received');
INSERT INTO `chat_records` VALUES (16, 2, '你好', '2024-12-25 10:43:36', 'send');
INSERT INTO `chat_records` VALUES (17, 2, 'hello', '2024-12-25 10:44:01', 'received');
INSERT INTO `chat_records` VALUES (18, 2, '这是个啥', '2024-12-25 10:44:22', 'received');
INSERT INTO `chat_records` VALUES (19, 2, '你为什么收不到消息', '2024-12-25 10:44:35', 'send');
INSERT INTO `chat_records` VALUES (20, 2, '好了没事了', '2024-12-25 10:44:45', 'send');
INSERT INTO `chat_records` VALUES (21, 2, '时间：', '2024-12-25 10:50:10', 'send');
INSERT INTO `chat_records` VALUES (22, 2, '你好', '2024-12-25 10:54:04', 'received');
INSERT INTO `chat_records` VALUES (23, 2, 'hello', '2024-12-25 11:19:18', 'send');
INSERT INTO `chat_records` VALUES (24, 2, '成了', '2024-12-25 11:20:56', 'send');
INSERT INTO `chat_records` VALUES (25, 2, '收工', '2024-12-25 11:21:04', 'send');
INSERT INTO `chat_records` VALUES (26, 2, '好好好', '2024-12-25 11:21:22', 'received');
INSERT INTO `chat_records` VALUES (27, 2, 'ok', '2024-12-25 11:28:33', 'received');
INSERT INTO `chat_records` VALUES (28, 2, '为什么', '2024-12-25 11:28:53', 'received');
INSERT INTO `chat_records` VALUES (29, 2, '可以了吗', '2024-12-25 11:41:23', 'send');
INSERT INTO `chat_records` VALUES (30, 2, '现在总可以了吧', '2024-12-25 11:44:36', 'send');
INSERT INTO `chat_records` VALUES (31, 2, '再来', '2024-12-25 11:45:35', 'send');
INSERT INTO `chat_records` VALUES (32, 2, '你好', '2024-12-25 11:54:35', 'send');
INSERT INTO `chat_records` VALUES (33, 2, '你好', '2024-12-25 11:54:48', 'received');
INSERT INTO `chat_records` VALUES (34, 2, '时间对了吗', '2024-12-25 11:56:21', 'send');
INSERT INTO `chat_records` VALUES (35, 2, 'why', '2024-12-25 11:56:46', 'received');
INSERT INTO `chat_records` VALUES (36, 2, '收不到吗', '2024-12-25 11:57:05', 'send');
INSERT INTO `chat_records` VALUES (37, 2, '能收到了吗', '2024-12-25 11:59:03', 'send');
INSERT INTO `chat_records` VALUES (38, 2, '为什么', '2024-12-25 12:01:09', 'send');
INSERT INTO `chat_records` VALUES (39, 2, '能收', '2024-12-25 12:01:50', 'received');
INSERT INTO `chat_records` VALUES (40, 2, '不能发', '2024-12-25 12:03:48', 'send');
INSERT INTO `chat_records` VALUES (41, 2, '等会', '2024-12-25 12:04:18', 'send');
INSERT INTO `chat_records` VALUES (42, 2, '搞定了', '2024-12-25 12:04:21', 'send');
INSERT INTO `chat_records` VALUES (43, 2, '好好好', '2024-12-25 12:04:26', 'received');
INSERT INTO `chat_records` VALUES (44, 2, '再来', '2024-12-25 12:06:21', 'send');
INSERT INTO `chat_records` VALUES (45, 2, '？？？', '2024-12-25 12:06:46', 'received');
INSERT INTO `chat_records` VALUES (46, 2, '又不行了', '2024-12-25 12:06:53', 'send');
INSERT INTO `chat_records` VALUES (47, 2, '行了', '2024-12-25 12:07:33', 'send');
INSERT INTO `chat_records` VALUES (48, 2, '来', '2024-12-25 12:11:21', 'send');
INSERT INTO `chat_records` VALUES (49, 2, '好吗', '2024-12-25 12:14:12', 'send');
INSERT INTO `chat_records` VALUES (50, 2, '成了', '2024-12-25 12:14:21', 'send');
INSERT INTO `chat_records` VALUES (51, 2, '就这样吧', '2024-12-25 12:14:28', 'received');
INSERT INTO `chat_records` VALUES (52, 2, '行', '2024-12-25 12:14:32', 'send');
INSERT INTO `chat_records` VALUES (53, 2, '喜喜', '2024-12-26 00:24:09', 'received');
INSERT INTO `chat_records` VALUES (54, 2, '嘻嘻', '2024-12-26 00:24:11', 'received');
INSERT INTO `chat_records` VALUES (55, 2, '阿大撒大撒大撒的', '2024-12-26 00:24:13', 'received');
INSERT INTO `chat_records` VALUES (56, 2, '你好吗', '2024-12-26 00:24:16', 'received');
INSERT INTO `chat_records` VALUES (57, 2, 'sb', '2024-12-26 16:57:35', 'received');
INSERT INTO `chat_records` VALUES (58, 1, '你好', '2024-12-26 19:17:02', 'send');
INSERT INTO `chat_records` VALUES (59, 1, '还行', '2024-12-26 19:17:23', 'send');
INSERT INTO `chat_records` VALUES (60, 2, '这hi什么', '2024-12-26 19:17:42', 'send');
INSERT INTO `chat_records` VALUES (61, 2, '你好', '2024-12-27 20:21:41', 'received');
INSERT INTO `chat_records` VALUES (62, 2, '你啊后', '2024-12-27 20:39:50', 'received');
INSERT INTO `chat_records` VALUES (63, 1, '我是dyf', '2025-01-05 18:01:13', 'received');
INSERT INTO `chat_records` VALUES (64, 2, '我是111', '2025-01-05 18:01:23', 'received');
INSERT INTO `chat_records` VALUES (65, 2, '你好，我是客服1号', '2025-01-05 18:01:44', 'send');
INSERT INTO `chat_records` VALUES (67, 1, '1', '2025-01-05 21:43:12', 'send');
INSERT INTO `chat_records` VALUES (68, 1, 'sb', '2025-01-05 21:44:48', 'received');
INSERT INTO `chat_records` VALUES (69, 2, '2132', '2025-01-05 22:00:57', 'received');
INSERT INTO `chat_records` VALUES (70, 2, '32132', '2025-01-05 22:01:02', 'received');
INSERT INTO `chat_records` VALUES (71, 2, '21321321321321321321132', '2025-01-05 22:01:05', 'received');
INSERT INTO `chat_records` VALUES (72, 2, 'asd', '2025-01-05 22:01:46', 'received');
INSERT INTO `chat_records` VALUES (73, 6, 'dsd收到', '2025-01-06 17:03:27', 'received');
INSERT INTO `chat_records` VALUES (74, 6, '你好', '2025-01-06 17:29:00', 'send');
INSERT INTO `chat_records` VALUES (75, 6, '很高兴为你服务', '2025-01-06 17:29:06', 'send');
INSERT INTO `chat_records` VALUES (76, 9, '你好', '2025-01-07 08:42:37', 'send');
INSERT INTO `chat_records` VALUES (77, 9, '我是dyf12', '2025-01-07 08:42:51', 'received');
INSERT INTO `chat_records` VALUES (78, 2, '我是111', '2025-01-07 08:43:26', 'received');
INSERT INTO `chat_records` VALUES (79, 2, '请问可以为你服务什么', '2025-01-07 08:43:40', 'send');
INSERT INTO `chat_records` VALUES (80, 2, '你啊后', '2025-01-07 09:51:25', 'received');
INSERT INTO `chat_records` VALUES (81, 1, 'nihao', '2025-01-07 09:52:09', 'received');
INSERT INTO `chat_records` VALUES (82, 1, '你好', '2025-02-03 22:25:00', 'send');
INSERT INTO `chat_records` VALUES (83, 1, 'hahah', '2025-02-03 22:25:07', 'received');

-- ----------------------------
-- Table structure for client
-- ----------------------------
DROP TABLE IF EXISTS `client`;
CREATE TABLE `client`  (
  `id` int NOT NULL AUTO_INCREMENT,
  `username` varchar(255) CHARACTER SET utf8mb4 COLLATE utf8mb4_unicode_ci NULL DEFAULT NULL,
  `password` varchar(255) CHARACTER SET utf8mb4 COLLATE utf8mb4_unicode_ci NULL DEFAULT NULL,
  `phone` int NULL DEFAULT NULL,
  `boughtprice` float NULL DEFAULT NULL,
  `regstertime` date NULL DEFAULT NULL,
  PRIMARY KEY (`id`) USING BTREE,
  UNIQUE INDEX `unique_username_phone`(`username` ASC, `phone` ASC) USING BTREE
) ENGINE = InnoDB AUTO_INCREMENT = 13 CHARACTER SET = utf8mb4 COLLATE = utf8mb4_unicode_ci ROW_FORMAT = Dynamic;

-- ----------------------------
-- Records of client
-- ----------------------------
INSERT INTO `client` VALUES (1, 'dyf', '123456', 18987542, 63.7, '2024-12-23');
INSERT INTO `client` VALUES (2, '111', '111', 41, 208, '2024-12-23');
INSERT INTO `client` VALUES (3, 'yyc', '1542', 123456, 0, '2024-12-23');
INSERT INTO `client` VALUES (5, 'wyh', '1234', 1542638, 0, '2024-12-24');
INSERT INTO `client` VALUES (6, 'chenen', '123', 12, 69, '2024-12-25');
INSERT INTO `client` VALUES (9, 'dyf12', '1111', 213213213, 180.6, '2025-01-07');
INSERT INTO `client` VALUES (11, 'xiaohai', '123', 123231312, 29.8, '2025-01-07');
INSERT INTO `client` VALUES (12, 'aaa', '111', 111, 0, '2025-01-07');

-- ----------------------------
-- Table structure for order
-- ----------------------------
DROP TABLE IF EXISTS `order`;
CREATE TABLE `order`  (
  `id` int NOT NULL AUTO_INCREMENT,
  `order_product_name` varchar(255) CHARACTER SET utf8mb4 COLLATE utf8mb4_unicode_ci NULL DEFAULT NULL,
  `order_product_num` int NULL DEFAULT NULL,
  `order_product_id` int NULL DEFAULT NULL,
  `order_cost` decimal(60, 2) NULL DEFAULT NULL,
  `order_client` varchar(255) CHARACTER SET utf8mb4 COLLATE utf8mb4_unicode_ci NULL DEFAULT NULL,
  `order_client_id` int NULL DEFAULT NULL,
  `order_check` int NULL DEFAULT NULL COMMENT '0是购物车，1是购买记录，2是退货',
  `order_hide` int NULL DEFAULT NULL COMMENT '-1无实际含义，0是删除了购物记录里，1是还在购买记录',
  `order_time` date NULL DEFAULT NULL,
  PRIMARY KEY (`id`) USING BTREE
) ENGINE = InnoDB AUTO_INCREMENT = 78 CHARACTER SET = utf8mb4 COLLATE = utf8mb4_unicode_ci ROW_FORMAT = Dynamic;

-- ----------------------------
-- Records of order
-- ----------------------------
INSERT INTO `order` VALUES (3, '椰子水', 4, 14, 20.00, '111', 2, 2, -1, '2024-12-28');
INSERT INTO `order` VALUES (5, '微醺RIO', 10, 15, 80.00, '111', 2, 2, -1, '2024-12-28');
INSERT INTO `order` VALUES (6, '花生牛奶', 23, 21, 92.00, '111', 2, 1, 0, '2024-12-28');
INSERT INTO `order` VALUES (7, '椰子水', 5, 14, 25.00, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (8, '营养快线', 1, 11, 3.80, '111', 2, 2, -1, '2025-01-04');
INSERT INTO `order` VALUES (9, '雀巢咖啡', 1, 16, 6.00, '111', 2, 1, 0, '2024-12-28');
INSERT INTO `order` VALUES (10, '花生牛奶', 1, 21, 4.00, '111', 2, 2, -1, '2024-12-28');
INSERT INTO `order` VALUES (11, '可乐', 12, 23, 36.00, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (12, '芬达', 1, 9, 2.10, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (13, '营养快线', 1, 11, 3.80, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (15, '雀巢咖啡', 1, 16, 6.00, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (16, '芬达', 1, 9, 2.10, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (17, '果粒橙', 1, 13, 2.80, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (18, '冰红茶', 1, 26, 3.00, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (21, '元气森林', 20, 12, 56.00, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (23, '可乐', 1, 23, 3.00, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (24, '美年达', 10, 28, 30.00, '111', 2, 1, 0, '2025-01-04');
INSERT INTO `order` VALUES (25, '芬达', 1, 9, 2.10, '111', 2, 1, 0, '2025-01-04');
INSERT INTO `order` VALUES (26, '芬达', 1, 9, 2.10, 'dyf', 1, 1, 0, '2025-01-04');
INSERT INTO `order` VALUES (27, '元气森林', 1, 12, 2.80, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (28, '芬达', 10, 9, 21.00, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (29, '雀巢咖啡', 10, 16, 60.00, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (30, '微醺RIO', 18, 15, 144.00, '111', 2, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (32, '芬达', 2, 9, 4.20, '111', 2, 2, -1, '2025-01-07');
INSERT INTO `order` VALUES (33, '花生牛奶', 21, 21, 84.00, '111', 2, 1, 1, '2025-01-07');
INSERT INTO `order` VALUES (34, '元气森林', 1, 12, 2.80, '111', 2, 2, -1, '2025-01-07');
INSERT INTO `order` VALUES (35, '雀巢咖啡', 1, 16, 6.00, '111', 2, 1, 1, '2025-01-06');
INSERT INTO `order` VALUES (36, '冰红茶', 1, 26, 3.00, '111', 2, 2, -1, '2025-01-07');
INSERT INTO `order` VALUES (37, '可乐', 1, 23, 3.00, '111', 2, 1, 1, '2025-01-06');
INSERT INTO `order` VALUES (38, '椰子水', 5, 14, 25.00, 'chenen', 6, 1, 0, '2025-01-06');
INSERT INTO `order` VALUES (39, '椰子水', 5, 14, 25.00, 'chenen', 6, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (40, '微醺RIO', 999, 15, 7992.00, 'chenen', 6, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (41, '可乐', 110, 23, 330.00, 'chenen', 6, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (42, '阿萨姆奶茶', 1, 19, 4.00, 'chenen', 6, 1, 0, '2025-01-06');
INSERT INTO `order` VALUES (43, '阿萨姆奶茶', 1, 19, 4.00, 'chenen', 6, 1, 0, '2025-01-06');
INSERT INTO `order` VALUES (44, '阿萨姆奶茶', 1, 19, 4.00, 'chenen', 6, 1, 0, '2025-01-06');
INSERT INTO `order` VALUES (45, '阿萨姆奶茶', 1, 19, 4.00, 'chenen', 6, 1, 1, '2025-01-06');
INSERT INTO `order` VALUES (46, '可乐', 1, 23, -2.70, 'chenen', 6, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (47, '可乐', 1, 23, -2.70, 'chenen', 6, 2, -1, '2025-01-06');
INSERT INTO `order` VALUES (48, '雀巢咖啡', 88, 16, 528.00, 'chenen', 6, 1, 1, '2025-01-06');
INSERT INTO `order` VALUES (49, '可乐', 1, 23, -2.70, 'chenen', 6, 1, 1, '2025-01-06');
INSERT INTO `order` VALUES (50, '可乐', 19, 23, 57.00, 'chenen', 6, 1, 0, '2025-01-06');
INSERT INTO `order` VALUES (51, '雀巢咖啡', 1, 16, 6.00, '111', 2, 1, 1, '2025-01-07');
INSERT INTO `order` VALUES (52, '可乐', 1, 23, 3.00, '111', 2, 1, 1, '2025-01-06');
INSERT INTO `order` VALUES (53, '美年达', 1, 28, 3.00, '111', 2, 0, -1, '2025-01-06');
INSERT INTO `order` VALUES (54, '元气森林', 1, 12, 2.80, '111', 2, 0, -1, '2025-01-06');
INSERT INTO `order` VALUES (56, '芬达', 10, 9, 21.00, 'dyf12', 9, 2, -1, '2025-01-07');
INSERT INTO `order` VALUES (57, '冰红茶', 1, 26, 3.00, 'dyf12', 9, 2, -1, '2025-01-07');
INSERT INTO `order` VALUES (58, '茉莉花茶', 1, 32, 3.00, 'dyf12', 9, 1, 0, '2025-01-07');
INSERT INTO `order` VALUES (59, '米酒', 16, 33, 153.60, 'dyf12', 9, 2, -1, '2025-01-07');
INSERT INTO `order` VALUES (61, '米酒', 84, 33, 806.40, 'dyf12', 9, 2, -1, '2025-01-07');
INSERT INTO `order` VALUES (62, '椰子水', 1, 14, 5.00, 'dyf12', 9, 2, -1, '2025-01-07');
INSERT INTO `order` VALUES (63, '椰子水', 12, 14, 60.00, 'dyf12', 9, 1, 1, '2025-01-07');
INSERT INTO `order` VALUES (64, '米酒', 12, 33, 115.20, '111', 2, 2, -1, '2025-01-07');
INSERT INTO `order` VALUES (65, '微醺RIO', 1, 15, 8.00, 'xiaohai', 11, 1, 1, '2025-01-07');
INSERT INTO `order` VALUES (66, '雀巢咖啡', 1, 16, 6.00, 'xiaohai', 11, 1, 1, '2025-01-07');
INSERT INTO `order` VALUES (67, '果粒橙', 1, 13, 2.80, 'xiaohai', 11, 1, 1, '2025-01-07');
INSERT INTO `order` VALUES (68, '芬达', 1, 9, 2.10, 'xiaohai', 11, 1, 1, '2025-01-07');
INSERT INTO `order` VALUES (69, 'AD钙奶', 10, 25, 25.00, '111', 2, 0, -1, '2025-01-07');
INSERT INTO `order` VALUES (70, '元气森林', 1, 12, 2.80, '111', 2, 1, 1, '2025-01-07');
INSERT INTO `order` VALUES (71, '酸梅酒', 4, 8, 22.40, '111', 2, 1, 1, '2025-01-07');
INSERT INTO `order` VALUES (72, '酸梅酒', 1, 8, 5.60, 'dyf', 1, 1, 1, '2025-02-03');
INSERT INTO `order` VALUES (74, '米酒', 1, 33, 9.60, '111', 2, 0, -1, '2025-01-07');
INSERT INTO `order` VALUES (75, '冰红茶', 1, 26, 3.00, 'dyf', 1, 1, 1, '2025-02-03');
INSERT INTO `order` VALUES (76, '椰子水', 10, 14, 50.00, 'dyf', 1, 1, 1, '2025-02-03');
INSERT INTO `order` VALUES (77, '芬达', 11, 9, 23.10, '111', 2, 0, -1, '2025-02-03');

-- ----------------------------
-- Table structure for products
-- ----------------------------
DROP TABLE IF EXISTS `products`;
CREATE TABLE `products`  (
  `id` int NOT NULL AUTO_INCREMENT,
  `pro_name` varchar(255) CHARACTER SET utf8mb4 COLLATE utf8mb4_unicode_ci NULL DEFAULT NULL,
  `pro_price` decimal(10, 2) NULL DEFAULT NULL,
  `pro_number` int NULL DEFAULT NULL,
  `pro_sellnum` int NULL DEFAULT NULL,
  `pro_imgPath` varchar(255) CHARACTER SET utf8mb4 COLLATE utf8mb4_unicode_ci NULL DEFAULT NULL,
  `pro_discount` float(2, 1) NULL DEFAULT NULL,
  PRIMARY KEY (`id`) USING BTREE
) ENGINE = InnoDB AUTO_INCREMENT = 36 CHARACTER SET = utf8mb4 COLLATE = utf8mb4_unicode_ci ROW_FORMAT = Dynamic;

-- ----------------------------
-- Records of products
-- ----------------------------
INSERT INTO `products` VALUES (8, '酸梅酒', 8.00, 994, 5, 'D:/QT_test/server/images/10.jpg', 0.7);
INSERT INTO `products` VALUES (9, '芬达', 3.00, 52, 23, 'D:/QT_test/server/images/2.jpg', 0.7);
INSERT INTO `products` VALUES (11, '营养快线', 3.80, 1025, 0, 'D:/QT_test/server/images/15.jpg', 1.0);
INSERT INTO `products` VALUES (12, '元气森林', 3.50, 117, 3, 'D:/QT_test/server/images/14.jpg', 0.8);
INSERT INTO `products` VALUES (13, '果粒橙', 4.00, 90, 0, 'D:/QT_test/server/images/16.jpg', 0.7);
INSERT INTO `products` VALUES (14, '椰子水', 5.00, 313, 22, 'D:/QT_test/server/images/13.jpg', 1.0);
INSERT INTO `products` VALUES (15, '微醺RIO', 8.00, 1314, 1, 'D:/QT_test/server/images/12.jpg', 1.0);
INSERT INTO `products` VALUES (16, '雀巢咖啡', 6.00, 420, 100, 'D:/QT_test/server/images/17.jpg', 1.0);
INSERT INTO `products` VALUES (19, '阿萨姆奶茶', 4.00, 316, 4, 'D:/QT_test/server/images/20.jpg', 1.0);
INSERT INTO `products` VALUES (20, '雪碧', 3.00, 88, 0, 'D:/QT_test/server/images/3.jpg', 1.0);
INSERT INTO `products` VALUES (21, '花生牛奶', 4.00, 132, 21, 'D:/QT_test/server/images/21.jpg', 1.0);
INSERT INTO `products` VALUES (22, '脉动', 5.00, 60, 0, 'D:/QT_test/server/images/4.jpg', 0.9);
INSERT INTO `products` VALUES (23, '可乐', 3.00, 88, 12, 'D:/QT_test/server/images/1.jpg', 1.0);
INSERT INTO `products` VALUES (25, 'AD钙奶', 2.50, 92, 10, 'D:/QT_test/server/images/5.jpg', 1.0);
INSERT INTO `products` VALUES (26, '冰红茶', 3.00, 189, 0, 'D:/QT_test/server/images/6.jpg', 1.0);
INSERT INTO `products` VALUES (28, '美年达', 3.00, 68, 11, 'D:/QT_test/server/images/7.jpg', 1.0);
INSERT INTO `products` VALUES (32, '茉莉花茶', 3.00, 49, 1, 'D:/QT_test/server/images/new1.jpg', 1.0);
INSERT INTO `products` VALUES (33, '米酒', 12.00, 15, 85, 'D:/QT_test/server/images/new2.jpg', 0.8);
INSERT INTO `products` VALUES (34, '冰糖雪梨', 4.00, 123, 0, 'D:/QT_test/server/images/new3.jpg', 0.5);
INSERT INTO `products` VALUES (35, '阿萨姆奶茶', 2.00, 222, 0, 'D:/QT_test/server/images/20.jpg', 1.0);

SET FOREIGN_KEY_CHECKS = 1;
