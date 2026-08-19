#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
#include<sys/timeb.h>

#define MAX 10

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

//从小到大
void ShellSort(int arr[], int length){
	int increasement = length;
	int i, j,k;
	int temp;
	do{
		//确定分组的增量
		increasement = increasement / 3 + 1;//分组
		for (i = 0; i < increasement; i++){
			for (j = i + increasement; j < length; j += increasement)//每次增长量为increment{
				//插入排序
				if (arr[j] < arr[j - increasement]){
					temp = arr[j];
					for (k = j - increasement; k >= 0 && temp < arr[k]; k -= increasement)
					{
						arr[k + increasement] = arr[k];
					}
					arr[k + increasement] = temp;
				}
			}
		}
	} while (increasement > 1);
}

//插入排序
void InsertSort(int arr[], int length){
	int j;
	for (int i = 1; i < length; i++){
		if (arr[i] < arr[i - 1]){
			int temp = arr[i];
			for (j = i - 1; j >= 0 && temp < arr[j]; j--){
				arr[j + 1] = arr[j];
			}
			arr[j + 1] = temp;
		}
	}

}

int main(void)
{
	int arr[MAX];
	int arr1[MAX];
	srand((unsigned int)time(NULL));
	for (int i = 0; i < MAX; i++)
	{
		int randNum = rand() % MAX;
		arr[i] = randNum;
		arr1[i] = randNum;
	}
	long tselect_start = getSystemTime02();
	//InsertSort(arr1, MAX);
	long tselect_end = getSystemTime02();
	//printf("插入排序%d个元素所需的时间:%ld\n", MAX, tselect_end - tselect_start);

	for (int i = 0; i < MAX; i++)
	{
		printf("%d ", arr[i]);
	}
	puts(" ");
	long tshell_start = getSystemTime02();
	ShellSort(arr, MAX);
	long tshell_end = getSystemTime02();
	//printf("希尔排序%d个元素所需要的时间:%ld\n", MAX, tshell_end - tshell_start);
	for (int i = 0; i < MAX; i++)
	{
		printf("%d ", arr[i]);
	}


	return 0;
}