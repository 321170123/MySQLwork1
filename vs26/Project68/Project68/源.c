#include<stdio.h>
int main()
{
	int arr1[3] = {1,2,3};
	int arr2[2] = {4,5};
	int arr3[4] = {6,7,8,9};
	
	int len1 = sizeof(arr1) / sizeof(int);
	int len2 = sizeof(arr2) / sizeof(int);
	int len3 = sizeof(arr3) / sizeof(int);

	

	int* arr[3] = {arr1,arr2,arr3};

	int length[3] = { len1,len2,len3 };
	for (int i = 0;i < 3;i++)
	{
		for (int j = 0;j < length[i];j++)
		{
			printf("%d\n", arr[i][j]);
		}
	}

	return 0;














}