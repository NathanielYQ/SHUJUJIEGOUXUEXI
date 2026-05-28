//创建顺序表（动态分配）、初始化及增加顺序表长度

#include <stdlib.h>
#define InitSize 10

//定义顺序表
typedef struct {
	int* data;
	int length;
	int MaxSize;
}SeqList;

//初始化
void InitList(SeqList& L) {
	L.data = (int*)malloc(InitSize * sizeof(int));
	L.length = 0;
	L.MaxSize = InitSize;
}

//增加动态数组的长度
void IncreaseList(SeqList& L, int len) {
	int* p = L.data;
	L.data = (int*)malloc((InitSize + len) * sizeof(int));
	for (int i = 0;i <= L.length;i++) {
		L.data[i] = p[i];
	}
	L.MaxSize = L.MaxSize + len;
	free(p);
}

//主函数
int main() {
	SeqList L;
	InitList(L);
	IncreaseList(L, 5);
	return 0
}