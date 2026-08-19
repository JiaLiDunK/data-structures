#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
#include<sys/timeb.h>

#define MAX 10000

//系统时间
long getSystemTime()
{
	struct timeb tb;
	ftime(&tb);
	return tb.time * 1000 + tb.millitm;
}

//交换函数
void Swap(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

int flag = 0;//0标志没有排序好
//冒泡排序
void BubbleSort(int arr[], int length)
{
	for (int i = 0; i < length && flag == 0; i++)
	{
		flag = 1;//认为已经排序好
		for (int j = 0; j < length-1-i; j++)
		{
			if (arr[j] < arr[j+1])
			{
				flag = 0;
				Swap(&arr[j + 1], &arr[j]);
			}
		}
	}
}

//打印函数
void PrintArray(int arr[], int length)
{
	for (int i = 0; i < length; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}


int main01(void)
{
	int arr[MAX];
	srand((unsigned int)time(NULL));
	for (int i = 0; i < MAX; i++)
	{
		arr[i] = rand() % MAX;
	}

	printf("排序前：\n");
//	PrintArray(arr, MAX);

	long t_start = getSystemTime();

	BubbleSort(arr, MAX);

	long t_end = getSystemTime();

	printf("冒泡排序%d个元素，所需要的时间:%ld\n", MAX, t_end - t_start);
	printf("排序后：\n");
//	PrintArray(arr, MAX);

	return 0;
}
