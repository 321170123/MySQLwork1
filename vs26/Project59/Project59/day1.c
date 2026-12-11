#include<stdio.h>
int main()
{
	int a, b, c;
	scanf_s("%d %d %d", &a, &b, &c);
	printf("日期为:%d-%d-%d\n", a, b, c);

	if (a % 100 != 0 && a % 4 == 0 || a % 400 == 0)
	{
		if (b == 1)
		{
			printf("第%d天", c);
		}
		else if (b == 2)
		{
			printf("%d第天",31+c);
		}
		else if (b == 3)
		{
			printf("%d第天", 31 +29+ c);
		}
		else if (b == 4)
		{
			printf("%d第天", 31 + 29+31+c);
		}
		else if (b == 5)
		{
			printf("%d第天", 31 + 29 + 31 + +30+c);
		}
		else if (b == 6)
		{
			printf("%d第天", 31 + 29 + 31 +30+31+ c);
		}
		else if (b == 7)
		{
			printf("%d第天", 31 + 29 + 31 + 30 + 31 +30+ c);
		}
		else if (b == 8)
		{
			printf("%d第天", 31 + 29 + 31 + 30 + 31 + 30 +31+ c);
		}
		else if (b == 9)
		{
			printf("%d第天", 31 + 29 + 31 + 30 + 31 + 30 + 31 + 31+c);
		}
		else if (b == 10)
		{
			printf("%d第天", 31 + 29 + 31 + 30 + 31 + 30 + 31 +30 +c);
		}
		else if (b == 11)
		{
			printf("%d第天", 31 + 29 + 31 + 30 + 31 + 30 + 31 + 30 +31+c);
		}
		else if (b == 12)
		{
			printf("%d第天", 31 + 29 + 31 + 30 + 31 + 30 + 31 + 30 +31+30+c);
		}
	}
	else
	{
		if (b == 1)
		{
			printf("第%d天", c);
		}
		else if (b == 2)
		{
			printf("%d第天", 31 + c);
		}
		else if (b == 3)
		{
			printf("%d第天", 31 + 28+c);
		}
		else if (b == 4)
		{
			printf("%d第天", 31 + 28 + 31 + c);
		}
		else if (b == 5)
		{
			printf("%d第天", 31 + 28 + 31 + +30 + c);
		}
		else if (b == 6)
		{
			printf("%d第天", 31 + 28 + 31 + 30 + 31 + c);
		}
		else if (b == 7)
		{
			printf("%d第天", 31 + 28 + 31 + 30 + 31 + 30 + c);
		}
		else if (b == 8)
		{
			printf("%d第天", 31 + 28 + 31 + 30 + 31 + 30 + 31 + c);
		}
		else if (b == 9)
		{
			printf("%d第天", 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + c);
		}
		else if (b == 10)
		{
			printf("%d第天", 31 + 28 + 31 + 30 + 31 + 30 + 31 + 30 + c);
		}
		else if (b == 11)
		{
			printf("%d第天", 31 + 28 + 31 + 30 + 31 + 30 + 31 + 30 + 31 + c);
		}
		else if (b == 12)
		{
			printf("%d第天", 31 + 28 + 31 + 30 + 31 + 30 + 31 + 30 + 31 + 30 + c);
		}
	}

#include<stdio.h>

	int main()
	{
		int a, b, c;
		scanf_s("%d %d %d", &a, &b, &c);
		printf("日期为:%d-%d-%d\n", a, b, c);

		// ? 修正1: 闰年判断加括号（原代码没加，靠优先级碰巧对了）
		if ((a % 100 != 0 && a % 4 == 0) || a % 400 == 0)
		{
			if (b == 1)       printf("第%d天\n", c);   // ? 修正2: 原来写"%d第天"顺序反了，缺换行
			else if (b == 2)  printf("第%d天\n", 31 + c);
			else if (b == 3)  printf("第%d天\n", 31 + 29 + c);
			else if (b == 4)  printf("第%d天\n", 31 + 29 + 31 + c);
			else if (b == 5)  printf("第%d天\n", 31 + 29 + 31 + 30 + c);   // ? 修正3: 原来有"+ +30"双加号手误
			else if (b == 6)  printf("第%d天\n", 31 + 29 + 31 + 30 + 31 + c);
			else if (b == 7)  printf("第%d天\n", 31 + 29 + 31 + 30 + 31 + 30 + c);
			else if (b == 8)  printf("第%d天\n", 31 + 29 + 31 + 30 + 31 + 30 + 31 + c);
			else if (b == 9)  printf("第%d天\n", 31 + 29 + 31 + 30 + 31 + 30 + 31 + 31 + c);
			else if (b == 10) printf("第%d天\n", 31 + 29 + 31 + 30 + 31 + 30 + 31 + 30 + c);
			else if (b == 11) printf("第%d天\n", 31 + 29 + 31 + 30 + 31 + 30 + 31 + 30 + 31 + c);
			else if (b == 12) printf("第%d天\n", 31 + 29 + 31 + 30 + 31 + 30 + 31 + 30 + 31 + 30 + c);
			else              printf("月份有误\n");   // ? 修正4: 补else防非法月份
		}
		else   // 平年
		{
			if (b == 1)       printf("第%d天\n", c);   // ? 同闰年: "%d第天"→"第%d天"
			else if (b == 2)  printf("第%d天\n", 31 + c);
			else if (b == 3)  printf("第%d天\n", 31 + 28 + c);
			else if (b == 4)  printf("第%d天\n", 31 + 28 + 31 + c);
			else if (b == 5)  printf("第%d天\n", 31 + 28 + 31 + 30 + c);   // ? 同闰年: 删"+ +30"双加号
			else if (b == 6)  printf("第%d天\n", 31 + 28 + 31 + 30 + 31 + c);
			else if (b == 7)  printf("第%d天\n", 31 + 28 + 31 + 30 + 31 + 30 + c);
			else if (b == 8)  printf("第%d天\n", 31 + 28 + 31 + 30 + 31 + 30 + 31 + c);
			else if (b == 9)  printf("第%d天\n", 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + c);
			else if (b == 10) printf("第%d天\n", 31 + 28 + 31 + 30 + 31 + 30 + 31 + 30 + c);
			else if (b == 11) printf("第%d天\n", 31 + 28 + 31 + 30 + 31 + 30 + 31 + 30 + 31 + c);
			else if (b == 12) printf("第%d天\n", 31 + 28 + 31 + 30 + 31 + 30 + 31 + 30 + 31 + 30 + c);
			else              printf("月份有误\n");
		}

		return 0;
	}












	return 0;
}