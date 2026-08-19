#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"CirleLinkList.h"

#define M 8
#define N 3
typedef struct MyNumber {
	CirleLinkNode node;
	int val;
}MyNum;
void MyPrint(CirleLinkNode* data) {
	MyNum* num = (MyNum*)data;
	printf("%d ", num->val);
}
int main(void)
{
	//创建循环链表
	CirleLinkList* clist = Init_CircleLinkList();
	//链表插入数据
	MyNum num[M];
	for (int i = 0; i < 8; i ++)
	{
		num[i].val = i + 1;
		Insert_CircleLinkList(clist, i, (CirleLinkNode*)&num[i]);
	}
	//打印
	Print_CirleLinkList(clist, MyPrint);


	//释放链表内存
	FreeSpace_CircleList(clist);


	return 0;
}