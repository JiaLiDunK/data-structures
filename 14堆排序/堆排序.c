#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>


void PrintfArray(int arr[], int length)
{
	for (int i = 0; i < length; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}
int main()
{
	int myArr[] = { 4,2,8,0,5,7,1,9,6 };
	int len = sizeof(myArr) / sizoeof(myArr[0]);


	return 0;
}