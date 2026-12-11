#define _CRT_SECURE_NO_WARNINGS  // 放在第一行，解决 scanf 不安全的报错
#include <stdio.h>

int main()
{
    int n;
    printf("请输入总人数n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("人数必须大于0！\n");
        return 1;
    }

    int num[100];       // 假设最多100人
    int* p = num;       // 定义指针，指向数组首元素

    // 1. 用指针初始化编号 1~n
    for (int i = 0; i < n; i++)
    {
        *(p + i) = i + 1;
    }

    int left = n;       // 记录剩余人数
    int count = 0;      // 记录报数 1、2、3
    p = num;            // 指针重新指向第一个人，准备开始报数

    // 2. 只要还剩2人以上，就继续报数
    while (left > 1)
    {
        if (*p != 0)    // 如果当前指针指向的人还在圈内（编号不为0）
        {
            count++;    // 报数+1
            if (count == 3) // 报到3，退出圈子
            {
                *p = 0; // 将该位置的编号标记为0
                count = 0; // 报数器清零
                left--;    // 剩余人数减1
            }
        }

        p++;            // 指针后移，指向下一个人
        if (p == num + n) // 如果指针走到了数组末尾的下一个位置
        {
            p = num;    // 指针回到数组开头，形成闭环
        }
    }

    // 3. 用指针遍历，找出最后留下的人
    p = num;            // 指针再次回到开头
    while (*p == 0)     // 只要当前指向的人是0（已退出），指针就往后移
    {
        p++;
    }

    printf("最后留下的是原来第 %d 号的那位\n", *p);

    return 0;
}