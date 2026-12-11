#include<stdio.h>
int main()
{

	void swap(void* p1, void* p2, int len);
	int c = 10;
	int d = 100;
	swap(&c, &d, 4);
	printf("%d %d", c, d);


	return 0;
}

void swap(void* p1, void* p2, int len)
{
	char* pc1 = p1;
	char* pc2 = p2;

	char temp = 0;

	for (int i = 0;i < len;i++)
	{
		temp = *pc1;
		*pc1 = *pc2;
		*pc2 = temp;

		pc1++;
		pc2++;

	}



}











	