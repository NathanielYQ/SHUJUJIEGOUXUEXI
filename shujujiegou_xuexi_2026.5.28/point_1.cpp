//顺序表（静态分配）的创建及初始化

#define MaxSize 10

//创建顺序表结构体（静态分配）
typedef struct {
	int data[MaxSize];
	int length;
}SqList;

//初始化函数
void InitList (SqList &L) {
	L.length = 0;
}

//主函数
int main() {
	SqList L;
	InitList(L);
	return 0;
}