USE bookshop;

-- Q0: 环境检查
SELECT VERSION();
SHOW VARIABLES LIKE 'character_set_server';
SHOW VARIABLES LIKE 'collation_server';
SHOW TABLES;

-- Q1: 查库存为 0 的书
-- 预期：球状闪电 / 白夜行（stock 都是 0）
SELECT title, stock
FROM books
WHERE stock = 0
ORDER BY id;

-- Q2: 按价格降序取前 3，同价按 id 升序
-- 预期：白夜行 39.50 / 解忧杂货店 35 / 球状闪电 32
SELECT title, price
FROM books
ORDER BY price DESC, id ASC
LIMIT 3;

-- Q3: 价格 20~40 之间（含边界）
-- 预期：7 本（18 块的呐喊被排除）
SELECT title, price
FROM books
WHERE price BETWEEN 20 AND 40
ORDER BY price, id;

-- Q4: JOIN 查书名 + 作者名 + 价格
-- 预期：8 行，每本书都对应到自己的作者
SELECT b.title, a.name AS author, b.price
FROM books AS b
JOIN authors AS a ON b.author_id = a.id
ORDER BY b.id;

-- Q5: 安全减库存 1（事务 + ROLLBACK）
-- 预期：改之前 stock=12，改完 11，ROLLBACK 后回到 12
-- stock > 0 避免减成负数
START TRANSACTION;
SELECT id, title, stock FROM books WHERE title = '三体';
UPDATE books SET stock = stock - 1
WHERE title = '三体' AND stock > 0;
SELECT id, title, stock FROM books WHERE title = '三体';
ROLLBACK;

-- Q6: 插入临时书 → 删干净 → ROLLBACK
-- 预期：插入后查到 1 行，删除后 0 行，ROLLBACK 后 books 还是 8 本
START TRANSACTION;
INSERT INTO books (title, author_id, price, stock)
SELECT '删除演示专用临时书', id, 1.00, 1
FROM authors WHERE name = '鲁迅';
SELECT id, title FROM books WHERE title = '删除演示专用临时书';
DELETE FROM books WHERE title = '删除演示专用临时书';
SELECT id, title FROM books WHERE title = '删除演示专用临时书';
ROLLBACK;
