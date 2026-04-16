//删除操作（静态分配的顺序表）

#include <stdio.h>
#define MaxSize 10;

typedef struct {
	int data[10];
	int length;
}SqList;

bool ListDelete(SqList& L, int i, int &e)
{
	if (i<1 || i>L.length)
	{
		return false;
	}
	e = L.data[i - 1];
	for (int j = i; j < L.length; j++)
	{
		L.data[j - 1] = L.data[j];
	}
	L.length--;
	return true;
}

void InitList(SqList& L)
{
	for (int i = 0; i < 10; i++)
	{
		L.data[i] = 0;
	}
	L.length = 0;
}


int main()
{
	SqList L;
	InitList(L);
	for (int i = 0; i < 10; i++)
	{
		L.data[i] = i + 1;
		L.length++;
	}
	int e = -1;
	if (ListDelete(L, 3, e))
	{
		printf("已删除地3个元素，删除元素的值为%d\n", e);
	}
	else
	{
		printf("位序i不合法，删除失败\n");
	}
	return 0;
}