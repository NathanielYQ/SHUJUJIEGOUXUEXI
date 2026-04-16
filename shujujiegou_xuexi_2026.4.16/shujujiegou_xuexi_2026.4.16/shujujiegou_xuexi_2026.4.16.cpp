//动态分配的顺序表的建立以及扩大容量
#include<stdlib.h>
#include<stdio.h>

#define InitSize 10

//定义一个线性表
typedef struct {
	int* data;
	int MaxSize;
	int length;
}SeqList;

//线性表初始化
void InitList(SeqList& L)
{
	L.data = (int*)malloc(InitSize * sizeof(int));
	L.MaxSize = InitSize;
	L.length = 0;
}

//增加动态数组的长度
void IncreaseSize(SeqList& L, int len)
{
	int* p = L.data;
	L.data = (int*)malloc((L.MaxSize + len) * sizeof(int));
	for (int i = 0; i < L.length; i++)
	{
		L.data[i] = p[i];
	}
	L.MaxSize = L.MaxSize + len;
	free(p);
}

//主函数
//int main()
//{
//	SeqList L;
//	InitList(L);
//	for (int i = 0; i < 10; i++)
//	{
//		L.data[i] = i;
//		L.length++;
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d\n", L.data[i]);
//	}
//	IncreaseSize(L, 5);
//	for (int i = 0; i < 15; i++)
//	{
//		L.data[i] = i;
//	}
//	for (int i = 0; i < 15; i++)
//	{
//		printf("%d\n", L.data[i]);
//	}
//	return 0;
//}