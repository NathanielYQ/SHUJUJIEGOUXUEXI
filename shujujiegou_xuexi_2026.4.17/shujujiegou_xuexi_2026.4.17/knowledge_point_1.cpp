//按位查找GetElem （动态分配的顺序表）
//#include<stdlib.h>
//#include<stdio.h>
//
//#define InitSize 10

//定义一个线性表
//typedef struct {
//	int* data;
//	int MaxSize;
//	int length;
//}SeqList;

//线性表初始化
 /*void InitList (SeqList &L)
{
	L.data = (int*)malloc(InitSize * sizeof(int));
	L.MaxSize = InitSize;
	L.length = 0;
}*/

 //查找函数
 /*int GetElem(SeqList L, int i)
 {
	 return L.data[i - 1];
 }*/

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
//	printf("第四个元素是%d", GetElem(L, 4));
//	
//	return 0;
//}