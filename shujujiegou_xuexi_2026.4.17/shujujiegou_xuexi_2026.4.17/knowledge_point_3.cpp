//单链表

#include<stdlib.h>
#include <cstddef>

//单链表定义
struct LNode 
{
	int data;
	struct LNode* next;
};

//重命名
typedef struct LNode LNode;
typedef struct LNode* LinkList;

//不带头节点的单链表初始化
bool InitList(LinkList& L)
{
	L = NULL;
	return true;
}

//判断是否为空表(不带头指针）
bool Empty(LinkList L)
{
	if (L == NULL)
	{
		return true;
	}
	else
	{
		return false;
	}
}

//判断是否为空表的简洁写法（不带头指针）
bool Emptyjianjie(LinkList L)
{
	return (L == NULL);
}

//带头指针的单链表初始化
bool InitListdaitou(LinkList& L)
{
	L = (LNode*)malloc(sizeof(LNode));
	if (L == NULL)
	{
		return false;
	}
	L->next = NULL;
	return true;
}