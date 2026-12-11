#include<stdio.h>
int calculate_string_length(const char* str)
{
	int length_count = 0;
	while (*str != '\0')
	{
		length_count++;
		str++;
	}
	return length_count;
}

void copy_from_position(char* dest_str, const char *source_str, int start_pos)
{
	source_str = source_str + (start_pos - 1);
	while (*source_str != '\0') {
		*dest_str = *source_str;
		dest_str++;
		source_str++;
	}
	*dest_str = '\0';
}
int main()
{
	char source_str[100] = { 0 };
	char dest_str[100] = { 0 };
	int start_pos = 0;

	printf("请输入源字符串：");
	int ret = scanf_s("%[^\n]", source_str, (unsigned int)sizeof(source_str));
	if (ret <= 0)
	{
		source_str[0] = '\0';
	}

	printf("请输入从第几个字符开始复制 (m): ");
	scanf_s("%d", &start_pos);

	int total_length = calculate_string_length(source_str);

	
	if (start_pos < 1 || start_pos > total_length) {
		printf("错误：m 必须在 1 到 %d 之间。\n", total_length);
		return 1;
	}

	copy_from_position(dest_str, source_str, start_pos);

	printf("复制后的新字符串: %s\n", dest_str);



	return 0;
}