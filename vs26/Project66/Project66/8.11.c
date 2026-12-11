#include <stdio.h>
#include <string.h>

#define TOTAL_STRINGS 10
#define MAX_LENGTH 50

// 冒泡排序：按字典序从小到大
void sort_string_array(char str_arr[TOTAL_STRINGS][MAX_LENGTH])
{
    for (int i = 0; i < TOTAL_STRINGS - 1; i++)          // 一共 9 轮
    {
        for (int j = 0; j < TOTAL_STRINGS - 1 - i; j++)  // 每轮两两相邻比较
        {
            if (strcmp(str_arr[j], str_arr[j + 1]) > 0)  // 前面比后面大 → 交换
            {
                char temp_str[MAX_LENGTH];
                strcpy_s(temp_str, MAX_LENGTH, str_arr[j]);
                strcpy_s(str_arr[j], MAX_LENGTH, str_arr[j + 1]);
                strcpy_s(str_arr[j + 1], MAX_LENGTH, temp_str);
            }
        }
    }
}

int main()
{
    char string_array[TOTAL_STRINGS][MAX_LENGTH] = { 0 };   // 初始化，避免垃圾数据

    printf("请依次输入 %d 个字符串（每输入一个按回车）：\n", TOTAL_STRINGS);

    for (int i = 0; i < TOTAL_STRINGS; i++)
    {
        int ret = scanf_s("%[^\n]", string_array[i], (unsigned int)MAX_LENGTH);
        if (ret <= 0)                 // 直接回车时，保证是空字符串
        {
            string_array[i][0] = '\0';
        }
        getchar();                    // 吃掉回车，否则下一轮输入被跳过
    }

    sort_string_array(string_array);   // 数组名传参，函数内排序

    printf("\n--- 排序后的字符串 ---\n");
    for (int i = 0; i < TOTAL_STRINGS; i++)
    {
        printf("%s\n", string_array[i]);
    }

    return 0;
}