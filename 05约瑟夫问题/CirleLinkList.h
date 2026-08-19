#ifndef CIRLELINKLIST
#define CIRLELINKLIST

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
//链表的小结点
typedef struct CIRLELINKNODE {
	struct CIRLELINKNODE* next;
}CirleLinkNode;

//链表结构体
typedef struct CIRLELINKLIST {
	CirleLinkNode head;
	int size;
}CirleLinkList;

//编写针对链表结构体操作的API函数
#define CIRCLELIST_TRUE 1
#define CIRCLELIST_FALSE 0

//比较回调
typedef int(*COMPRENODE) (CirleLinkNode*,CirleLinkNode*);
//打印回调
typedef void(*PRINTNODE)(CirleLinkNode*);


//初始化函数
CirleLinkList* Init_CircleLinkList();
//插入函数
void Insert_CircleLinkList(CirleLinkList*clist,int pos, CirleLinkNode*data);
//获得第一个元素
CirleLinkNode* Front_CircleLinkList(CirleLinkList* clist);
//根据位置删除
void RemoveByPos_CirleLinkList(CirleLinkList* clist,int pos);
//根据值取删除
void RemoveByValue_CirleLinkList(CirleLinkList*clist,CirleLinkNode*data, COMPRENODE compare);
//获得链表长度
int Size_CirleLinkList(CirleLinkList* clist);
//判断是否为空
int IsEmpty_CircleLinkList(CirleLinkList* clist);
//查找
int Find_CirleLinkLIst(CirleLinkList* clist, CirleLinkNode* data, COMPRENODE compare);
//打印结点
void Print_CirleLinkList(CirleLinkList* clist, PRINTNODE print);
//释放内存
void FreeSpace_CircleList(CirleLinkList* clist);



#endif
