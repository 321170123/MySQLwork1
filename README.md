# 程序部第三节课作业

## 环境

- MySQL 8.4.9 Community Server（Workbench 里 SELECT VERSION() 查的）
- 连接方式：Workbench 新建连接，Host 填 127.0.0.1，Port 3306，Username root
- 数据库名：bookshop

## 怎么跑

三个 SQL 文件在 Workbench 里按顺序打开执行：

1. schema.sql —— 建库建表
2. seed.sql —— 插数据
3. queries.sql —— 跑查询

schema.sql 和 seed.sql 只在空库上跑一次。schema.sql 重复跑会报表已存在；seed.sql 重复跑会插入重复作者，后面的插入也会报错。

## 主键和外键

主键就是每张表的 id 列，自动递增，每个都不一样，相当于身份证号。authors 表和 books 表都有自己的主键。

外键是 books 表里的 author_id，它指向 authors 表的 id。比如 author_id=1 就是刘慈欣。这样 books 表就不用重复存作者名字了，只要存一个数字就行。而且你不能乱插 author_id=999 的书，因为 authors 里根本没有 id=999 的作者，MySQL 会报错。

一个作者可以写很多书，但一本书只有一个作者，所以外键放在 books 表那边。

价格用 DECIMAL(8,2)，因为钱不能有浮点误差。8 位数字里留 2 位小数，最大能存 999999.99，书价肯定够用。

## 预期结果

schema.sql 跑完：books 表有 7 列（包括外键 fk_books_author），authors 表 4 列。

seed.sql 跑完：authors 4 行，books 8 行。

queries.sql：

- Q1：球状闪电、白夜行（库存都是 0）
- Q2：白夜行 39.50、解忧杂货店 35、球状闪电 32
- Q3：7 本。活着 20.00 正好压在下边界上，被查出来了；呐喊 18 块在范围外，没有出现
- Q4：8 行，书名+作者名+价格
- Q5：三体库存 12→11，ROLLBACK 还原回 12
- Q6：临时书插进去再删掉，最后 ROLLBACK

## 边界条件验证

Q3 的 BETWEEN 20 AND 40 是闭区间。数据里活着正好 20.00，压在下边界上，结果里有它；呐喊 18.00 在范围外，没有出现。Workbench 跑出来一共 7 行，和截图对得上。

## AI 辅助使用说明

写 SQL 和 README 的时候用 AI 查过语法、看过报错。所有语句都在 Workbench 里实际执行过，截图是运行结果，README 里的预期结果也照着结果核对过。

## 文件

lesson01/
  README.md
  sql/schema.sql
  sql/seed.sql
  sql/queries.sql
  .gitignore
  screenshots/version.png
  screenshots/tables.png
  screenshots/authors.png
  screenshots/books.png
  screenshots/q1.png
  screenshots/q2.png
  screenshots/q3.png
  screenshots/q4.png
  screenshots/q5.png
  screenshots/q6.png
