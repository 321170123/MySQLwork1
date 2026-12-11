#include <stdio.h>
int main()
{

	int a = 10;
	int* p = &a;
	printf("%p\n", p);
	/*printf("%p\n", p+1);
	printf("%p\n", p-1);*/

	int* p2 = p + 10;
	printf("%p\n", p2);
	printf("%d\n", *p2);

	int method();
	int* p5 = method();
	
	printf("%p\n", p5);
	







	return 0;
}
int method()
{
	int num = 10;
	int* p4 = &num;
	return p4;
}