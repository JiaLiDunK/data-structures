#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"CirleLinkList.h"
typedef struct PERSON {
	CirleLinkNode node;
	char name[64];
	int age;
	int score;
}Person;

void MyPrint(CirleLinkNode* data) {
	Person* p = (Person*)data;
	printf("Name:%s,Age:%d,score:%d\n", p->name, p->age, p->score);
}
int MyComper(CirleLinkNode* data1, CirleLinkNode* data2)
{
	Person* p1 = (Person*)data1;
	Person* p2 = (Person*)data2;
	if (strcmp(p1->name, p2->name) == 0 && p1->age == p2->age && p1->score == p2->score)
	{
		return CIRCLELIST_TRUE;
	}
	return CIRCLELIST_FALSE;
}
int main(void)
{
	//创建循环链表
	CirleLinkList* clist = Init_CircleLinkList();

	//创建数据
	Person p1, p2, p3, p4, p5;
	strcpy(p1.name, "aaa");
	strcpy(p2.name, "bbb");
	strcpy(p3.name, "ccc");
	strcpy(p4.name, "ddd");
	strcpy(p5.name, "eee");

	p1.age = 10;
	p2.age = 20;
	p3.age = 30;
	p4.age = 40;
	p5.age = 50;
	
	p1.score = 50;
	p2.score = 50;
	p3.score = 60;
	p4.score = 65;
	p5.score = 70;

	//数据入链表
	Insert_CircleLinkList(clist, 100, (CirleLinkNode*)&p1);
	Insert_CircleLinkList(clist, 100, (CirleLinkNode*)&p2);
	Insert_CircleLinkList(clist, 100, (CirleLinkNode*)&p3);
	Insert_CircleLinkList(clist, 100, (CirleLinkNode*)&p4);
	Insert_CircleLinkList(clist, 100, (CirleLinkNode*)&p5);

	//打印
	Print_CirleLinkList(clist, MyPrint);
	Person pDel;
	strcpy(pDel.name, "ddd");
	pDel.age = 40;
	pDel.score = 65;
	printf("_______________________________\n");
	//根据值删除
	RemoveByPos_CirleLinkList(clist, (CirleLinkNode*)&pDel,MyComper);
	//打印
	Print_CirleLinkList(clist, MyPrint);
	//释放内存
	FreeSpace_CircleList(clist);

	return 0;
}