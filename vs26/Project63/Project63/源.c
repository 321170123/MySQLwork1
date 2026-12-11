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

int main()
{
	char input_str[1000];

	printf("请输入一个字符串：");
	scanf_s("%[^\n]", input_str, (unsigned int)sizeof(input_str));

	int final_length = calculate_string_length(input_str);

	printf("该字符串的长度为：%d\n", final_length);


	return 0;
}