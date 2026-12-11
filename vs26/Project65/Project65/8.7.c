#include <stdio.h>


int calculate_string_length(const char* str) {
    int length_count = 0;
    while (*str != '\0') {
        length_count++;
        str++;
    }
    return length_count;
}

// 从第 start_pos 个字符开始复制
void copy_from_position(char* dest_str, const char* source_str, int start_pos) {
    // 下标从 0 开始，所以第 start_pos 个字符的下标是 start_pos - 1
    source_str = source_str + (start_pos - 1);

    while (*source_str != '\0') {
        *dest_str = *source_str;
        dest_str++;
        source_str++;
    }
    *dest_str = '\0';   // 新字符串必须手动封口
}

int main() {
    char source_str[100] = { 0 };   // 初始化，避免栈上垃圾数据
    char dest_str[100] = { 0 };
    int start_pos = 0;

    printf("请输入源字符串: ");
    int ret = scanf_s("%[^\n]", source_str, (unsigned int)sizeof(source_str));
    if (ret <= 0) {               // 直接回车时，手动封口
        source_str[0] = '\0';
    }

    printf("请输入从第几个字符开始复制 (m): ");
    scanf_s("%d", &start_pos);

    int total_length = calculate_string_length(source_str);

    // 边界校验：m 必须在 1 到 总长度 之间
    if (start_pos < 1 || start_pos > total_length) {
        printf("错误：m 必须在 1 到 %d 之间。\n", total_length);
        return 1;
    }

    copy_from_position(dest_str, source_str, start_pos);

    printf("复制后的新字符串: %s\n", dest_str);
    return 0;
}