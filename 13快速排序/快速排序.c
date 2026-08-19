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
//快速排序  从小到大
void QuickSort(int arr[], int start, int end){
	int i = start;//0
	int j = end;//max-1
	//基准数
	int temp = arr[start];
	if (i < j){
		while (i < j){
			//从右向左去找比基准数小的数
			while (i < j && arr[j] >= temp){
				j--;
			}//找到小于基准数的数，j代表这个数的位置
			//填坑
			if (i < j)//判断是否过界了{
				arr[i] = arr[j];
				i++;
			}
			//从左向右去找比基准数大的数
			while (i < j && arr[i] < temp){
				i++;
			}
			if (i < j){
				arr[j] = arr[i];
				j--;
			}
		}
		//把基准数放到i位置
		arr[i] = temp;
		//对左半部分基准数进行快速排序
		QuickSort(arr, start, i - 1);
		//队右半部分进行快速排序
		QuickSort(arr, i + 1, end);
	}
}

int main()
{
	int myArr[] = { 4,2,8,0,5,7,1,3,9 };
	int length = sizeof(myArr) / sizeof(myArr[0]);
	PrintfArray(myArr, length);
	QuickSort(myArr,0, length-1);
	PrintfArray(myArr, length);
	return 0;
}