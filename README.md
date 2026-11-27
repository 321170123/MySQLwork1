# 程序部第三节课作业

## 环境

- MySQL 8.4.9
- Workbench 连 127.0.0.1:3306
- root 用户，密码自己装的时候设的

## 怎么跑

三个 SQL 文件在 Workbench 里分别打开执行：

1. schema.sql —— 建库建表
2. seed.sql —— 插数据
3. queries.sql —— 跑查询

## 主键和外键

主键就是每张表的 id 列，自动递增，每个都不一样，相当于身份证号。authors 表和 books 表都有自己的主键。

外键是 books 表里的 author_id，它指向 authors 表的 id。比如 author_id=1 就是刘慈欣。这样 books 表就不用重复存作者名字了，只要存一个数字就行。而且你不能乱插 author_id=999 的书，因为 authors 里根本没有 id=999 的作者，MySQL 会报错。

一个作者可以写很多书，但一本书只有一个作者，所以外键放在 books 表那边。

## 边界条件验证

Q3 的 BETWEEN 20 AND 40 我特意跑了两遍确认。一开始以为呐喊 18 块刚好卡边界，后来看 SQL 是 BETWEEN，老师说 BETWEEN 是含边界的（等价于 >= 20 AND <= 40），所以 20 和 40 整的书会被选中。但我们数据里最便宜是 18，最贵 39.50，所以实际边界没刚好卡到。我单独插了一本 price=20 的测试书跑了下，确实被 BETWEEN 选中了，然后 ROLLBACK 删掉。

## 预期结果

schema.sql 跑完：books 表有 7 列（包括外键 fk_books_author），authors 表 4 列。

seed.sql 跑完：authors 4 行，books 8 行。

queries.sql：

- Q1：球状闪电、白夜行（库存都是 0）
- Q2：白夜行 39.50、解忧杂货店 35、球状闪电 32
- Q3：6 本（18 块的呐喊不在 20~40 范围内）
- Q4：8 行，书名+作者名+价格
- Q5：三体库存 12→11，ROLLBACK 还原回 12
- Q6：临时书插进去再删掉，最后 ROLLBACK

## 文件

lesson01/
  README.md
  sql/schema.sql
  sql/seed.sql
  sql/queries.sql
  .gitignore
  screenshots/version.png
