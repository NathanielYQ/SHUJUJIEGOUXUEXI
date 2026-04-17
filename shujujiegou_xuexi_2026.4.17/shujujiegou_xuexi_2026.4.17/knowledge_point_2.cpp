//按值查找LocateElem (动态分配的顺序表）
//#include<stdlib.h>
//#include<stdio.h>
//
//#define InitSize 10
//
////定义一个线性表
//typedef struct {
//	int* data;
//	int MaxSize;
//	int length;
//}SeqList;

//线性表初始化
//void InitList(SeqList& L)
//{
//	L.data = (int*)malloc(InitSize * sizeof(int));
//	L.MaxSize = InitSize;
//	L.length = 0;
//}
//
////查找函数
//int LocateElem(SeqList L, int e)
//{
//	for (int i = 0; i <L.length-1; i++)
//	{
//		if (e == L.data[i+1])
//		{
//			return i + 1;
//		}
//	}
//	return 0;
//}
//
////主函数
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
//	printf("4的位序是%d", LocateElem(L, 4));
//
//	return 0;
//}
//PS：“==”符号不能直接定义结构是否相等，但是可以创建一个函数来做到可以判断他们相等的效果