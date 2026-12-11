#include <stdio.h>
#include <string.h>

int main()
{
    char input_line[1001] = { 0 };

    printf("请输入一行文字: ");
    if (fgets(input_line, (unsigned int)sizeof(input_line), stdin) != NULL)
    {
        size_t length = strlen(input_line);
        if (length > 0 && input_line[length - 1] == '\n')
        {
            input_line[length - 1] = '\0';
        }
    }

    int upper_count = 0, lower_count = 0, space_count = 0, digit_count = 0, other_count = 0;

    char* ptr = input_line;        
    while (*ptr != '\0')
    {
        char current_char = *ptr;

        if (current_char >= 'A' && current_char <= 'Z')      upper_count++;
        else if (current_char >= 'a' && current_char <= 'z') lower_count++;
        else if (current_char >= '0' && current_char <= '9') digit_count++;
        else if (current_char == ' ')                        space_count++;
        else                                                 other_count++;

        ptr++;
    }

    printf("\n--- 统计结果 ---\n");
    printf("大写字母: %d 个\n小写字母: %d 个\n空格: %d 个\n数字: %d 个\n其他字符: %d 个\n",
        upper_count, lower_count, space_count, digit_count, other_count);

    return 0;
}