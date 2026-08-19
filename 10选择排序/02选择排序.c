#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
#include<sys/timeb.h>

#define MAX 20000

//系统时间
long getSystemTime02()
{
	struct timeb tb;
	ftime(&tb);
	return tb.time * 1000 + tb.millitm;
}

//交换函数
void Swap02(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

//打印函数
void PrintArray02(int arr[], int length)
{
	for (int i = 0; i < length; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}

int flag02 = 0;//0标志没有排序好
//冒泡排序改进版
void BubbleSort02(int arr[], int length)
{
	for (int i = 0; i < length && flag02 == 0; i++)
	{
		flag02 = 1;//认为已经排序好
		for (int j = 0; j < length - 1 - i; j++)
		{
			if (arr[j] < arr[j + 1])
			{
				flag02 = 0;
				Swap02(&arr[j + 1], &arr[j]);
			}
		}
	}
}

//选择排序
void SelectSort02(int arr[],int length)
{
	//选择排序是减少交换次数
	for (int i = 0; i < length; i++)
	{
		int min = i;
		for (int j = i+1; j < length; j++)
		{
			if (arr[j] < arr[min])
			{
				min = j;
			}
		}
		if (min != i)
		{
			Swap02(&arr[min], &arr[i]);
		}
	}

}

int main()
{
	int arr[MAX];
	srand((unsigned int)time(NULL));
	for (int i = 0; i < MAX; i++)
	{
		arr[i] = rand() % MAX;
	}
	//冒泡排序
	long tbubble_start = getSystemTime02();
	BubbleSort02(arr, MAX);
	long tbubble_end = getSystemTime02();
	printf("冒泡排序%d个元素所需时间%ld\n", MAX, tbubble_end - tbubble_start);

	//选择排序
	int arr1[MAX];
	for (int i = 0; i < MAX; i++)
	{
		arr1[i] = rand() % MAX;
	}

	long tselect_start = getSystemTime02();
	SelectSort02(arr1, MAX);
	long tselect_end = getSystemTime02();
	printf("选择排序%d个元素所需的时间:%ld", MAX, tselect_end - tselect_start);

	return 0;
}