#ifndef DYNAMIC_ARRAY_H  //防止头文件被重复包含
#define DYNAMIC_ARRAY_H
#include<stdlib.h>
#include<stdio.h>
#include<string.h>
//动态增长内存，策略 将存放数据内存放那？堆上
//动态数组   如果5个元素  申请内存  拷贝数据  释放内存  插入第七个？  
//capacity（容量）表示我的这块内存空间一共可以存放多少个元素
//size概念  记录当前数组中具体的元素个数

//动态数组的结构体定义完了  定义类型    结构体   动态数组
typedef struct  DYNAMICARRAY {
	int* pAddr;//存放数据的地址
	int size;//当前有多少个元素
	int capacity;//容量，我容器当前最大容纳多少个元素
} Dynamic_Array;


//写一系列的相关对DYNAMICARRAY结构体操作的函数


//初始化
Dynamic_Array* Init_Array();
//插入
void PushBack_Array(Dynamic_Array*arr,int value);
//根据位置删除
void RemoveByPos_Array(Dynamic_Array* arr, int pos);
//根据值删除
void RemoveByValue_Array(Dynamic_Array* arr, int value);
//查找
int Find_Array(Dynamic_Array* arr, int value);
//打印
void Printf_Array(Dynamic_Array* arr);
//释放动态数组内存
void FreeSpace_Array(Dynamic_Array* arr);
//清空数组
void Clear_Array(Dynamic_Array* arr);
//获动态数组容量
int Capacity_Array(Dynamic_Array* arr);
//获得动态数组当前元素个数
int Size_Array(Dynamic_Array* arr);
//根据位置获得某个位置元素
int At_Array(Dynamic_Array* arr, int pos);


#endif
