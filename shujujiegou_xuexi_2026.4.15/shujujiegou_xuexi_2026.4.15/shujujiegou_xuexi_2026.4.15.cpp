//调用字符&
//#include<stdio.h>
//
//void test(int & x)//调用字符&表示对参数的修改带回来
//{
//	x = 1024;
//	printf("test函数内部x=%d\n", x);
//}
//
//int main()
//{
//	int x = 1;
//	printf("调用test前 x=%d\n", x);
//	test(x);
//	printf("调用test后 x=%d\n", x);
//
//}

//静态分配
#include <stdio.h>
#define MaxSize 10

typedef struct {
	int data[MaxSize];
	int length;
} SqList;

void InitList (SqList & L)
{
	for (int i = 0; i < MaxSize; i++)
	{
		L.data[i] = 0;
	}
	L.length = 0;
}

int main()
{
	SqList L;
	InitList(L);
	for (int i = 0; i < MaxSize; i++)
	{
		printf("data[%d]=%d\n", i, L.data[i]);
	}
	return 0;
}