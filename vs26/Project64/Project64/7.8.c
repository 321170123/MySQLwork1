#include <stdio.h>
#include <string.h>

// 统计函数：用 str 遍历字符串，结果通过 5 个 int 指针写回调用者
void count_chars(const char* str, int* upper, int* lower, int* space, int* digit, int* other)
{
    // 先把 5 个计数器清零（通过指针修改 main 里的变量）
    *upper = 0;
    *lower = 0;
    *space = 0;
    *digit = 0;
    *other = 0;

    // 用指针遍历，直到遇到字符串结束符 '\0'
    while (*str != '\0')
    {
        char current_char = *str;   // 取出当前字符

        if (current_char >= 'A' && current_char <= 'Z')
        {
            (*upper)++;             // 注意括号，不能写 *upper++
        }
        else if (current_char >= 'a' && current_char <= 'z')
        {
            (*lower)++;
        }
        else if (current_char >= '0' && current_char <= '9')
        {
            (*digit)++;
        }
        else if (current_char == ' ')
        {
            (*space)++;
        }
        else
        {
            (*other)++;
        }

        str++;                      // 指针后移，指向下一个字符
    }
}

int main()
{
    char input_line[1001] = { 0 };    // 初始化，避免栈上垃圾数据

    printf("请输入一行文字: ");
    if (fgets(input_line, (unsigned int)sizeof(input_line), stdin) != NULL)
    {
        size_t length = strlen(input_line);
        if (length > 0 && input_line[length - 1] == '\n')
        {
            input_line[length - 1] = '\0';   // 去掉末尾换行符
        }
    }

    int upper_count = 0;
    int lower_count = 0;
    int space_count = 0;
    int digit_count = 0;
    int other_count = 0;

    // 传地址进去：数组名本身就是地址，5 个计数器要加 &
    count_chars(input_line, &upper_count, &lower_count, &space_count, &digit_count, &other_count);

    printf("\n--- 统计结果 ---\n");
    printf("大写字母: %d 个\n", upper_count);
    printf("小写字母: %d 个\n", lower_count);
    printf("空格: %d 个\n", space_count);
    printf("数字: %d 个\n", digit_count);
    printf("其他字符: %d 个\n", other_count);

    return 0;
}