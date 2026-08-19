#include"CirleLinkList.h"

//初始化函数
CirleLinkList* Init_CircleLinkList() {
	CirleLinkList* clist = (CirleLinkList*)malloc(sizeof(CirleLinkList));
	clist->head.next = &(clist->head);//指向自己
	clist->size = 0;
	return clist;
}
//插入函数
void Insert_CircleLinkList(CirleLinkList* clist, int pos, CirleLinkNode* data) {
	if (clist==NULL) {
		return;
	}
	if (data == NULL) {
		return;
	}
	if (pos < 0 || pos > clist->size) {
		pos = clist->size;
	}
	//根据位置查找结点
	//赋值指针变量
	CirleLinkNode* pCurrent = &(clist->head);
	for (int i = 0; i < pos; i++)
	{
		pCurrent = pCurrent->next;
	}

	//新数据如链表
	data->next = pCurrent->next;
	pCurrent->next = data;

	clist->size ++;
}
//获得第一个元素
CirleLinkNode* Front_CircleLinkList(CirleLinkList* clist) {
	return clist->head.next;
}
//根据位置删除
void RemoveByPos_CirleLinkList(CirleLinkList* clist, int pos) {
	if (clist == NULL) {
		return;
	}
	if (pos<0||pos>=clist->size) {
		return;
	}

	//根据pos找结点
	//辅助指针变量
	CirleLinkNode* pCurrent = &(clist->head);
	for (int i = 0; i < pos; i++)
	{
		pCurrent = pCurrent->next;
	}
	//缓存当前结点下个结点
	CirleLinkNode* pNext = pCurrent->next;
	pCurrent->next = pNext->next;
	clist->size--;
}
//根据值取删除
void RemoveByValue_CirleLinkList(CirleLinkList* clist, CirleLinkNode* data, COMPRENODE compare) {
	if (clist == NULL) {
		return;
	}
	if (data == NULL) {
		return;
	}
	//这个是循环链表
	CirleLinkNode* pPrev = &(clist->head);
	CirleLinkNode* pCurrent = pPrev->next;
	int i = 0;
	for ( i = 0; i < clist->size; i++)
	{
		if (compare(pCurrent, data) == CIRCLELIST_TRUE)
		{
			pPrev->next = pCurrent->next;
			break;
		}
		pPrev = pCurrent;
		pCurrent = pPrev->next;
	}
}
//获得链表长度
int Size_CirleLinkList(CirleLinkList* clist) {
	return clist->size;;
}
//判断是否为空
int IsEmpty_CircleLinkList(CirleLinkList* clist) {
	if (clist->size == 0)
	{
		return CIRCLELIST_TRUE;
	}
	return CIRCLELIST_FALSE;
}
//查找
int Find_CirleLinkLIst(CirleLinkList* clist, CirleLinkNode* data, COMPRENODE compare) {
	if (clist == NULL) {
		return -1;
	}
	if (data == NULL) {
		return -1;
	}
	CirleLinkNode* pCurrent = clist->head.next;
	int flag = -1;
	for (int i = 0; i < clist->size; i++)
	{
		if (compare(pCurrent, data) == CIRCLELIST_TRUE)
		{
			flag = i;
			break;
		}
		pCurrent = pCurrent->next;
	}

	return 0;
}
//打印结点
void Print_CirleLinkList(CirleLinkList* clist, PRINTNODE print) {
	if (clist == NULL) {
		return ;
	}
	//辅助指针变量
	CirleLinkNode* pCurrent = clist->head.next;
	for (int i = 0; i < clist->size; i++)
	{
		if (pCurrent == &(clist->head))
		{
			pCurrent = pCurrent->next;
		}
		print(pCurrent);
		pCurrent = pCurrent->next;
	}
}
//释放内存
void FreeSpace_CircleList(CirleLinkList* clist) {
	if (clist == NULL) {
		return;
	}
	free(clist);
}