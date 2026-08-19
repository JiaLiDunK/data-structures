#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"LinkList.h"

//自定义数据类型
typedef struct PERSON {
	char name[64];
	int age;
	int score;
}Person;


//打印函数
void MyPrint(void* data) {
	Person* p = (Person*)data;
	printf("Name:%s  Age:%d  Score:%d\n", p->name, p->age, p->score);
}
int main(void)
{
	//创建一个链表
	LinkList* list = Init_LinkList();

	//创建数据
	Person p1 = { "aaa",18 ,100};
	Person p2 = { "bbb",17 ,89 };
	Person p3 = { "ccc",16 ,79 };
	Person p4 = { "ddd",15 ,69 };
	Person p5 = { "eee",14 ,59 };

	//插入链表
	Insert_Linkist(list, 0, &p1);
	Insert_Linkist(list, 0, &p2);
	Insert_Linkist(list, 0, &p3);
	Insert_Linkist(list, 0, &p4);
	Insert_Linkist(list, 0, &p5);

	//打印
	Print_LinkList(list, MyPrint);
	//删除3
	RemoveByPos_LinkList(list, 3);

	//打印
	printf("----------------------\n");
	Print_LinkList(list, MyPrint);

	//返回第一个结点
	printf("-----------查找结果---------------\n");
	Person* ret = (Person*)Front_LinkList(list);
	printf("Name:%s  Age:%d  Score:%d\n", ret->name, ret->age, ret->score);
	//销毁

	FreeSpace_LinkList(list);
	system("pause");
	return 0;
}