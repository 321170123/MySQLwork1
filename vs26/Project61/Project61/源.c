#include<stdio.h>
int main()
{
	/*int a = 10;
	int b = 20;

	int* p = &a;
	int** pp = &p;


	printf("%p\n", p);
	printf("%p\n", &a);
	p = &b;
	printf("%p\n", p);
	*pp = &b;
	printf("%p\n", *pp);*/

	int arr[] = { 10,20,30,40,50 };
	int len = sizeof(arr) / sizeof(len);

	int* p1 = arr;
	int* p2 = &arr[0];

	printf("%p\n", p1);
	printf("%p\n", p2);

	for (int i = 0;i < len;i++)
	{
		printf("%d\n", *p1++);
	}













	return 0;
}