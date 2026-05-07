#include<stdlib.h>

//定义单链表
typedef struct LNode {
	int data;
	struct LNode* next;
}LNode,*linklist;

//在第i个位置插入数据e（带头结点）
bool listInsert (linklist &L, int i, int e) {
	if (i < 0) {
		return false;
	}
	LNode* p;
	p = L;
	for (int j = 0; p != NULL && j < i - 1; j++) {
		p = p->next;
	}
	if (p = NULL) {
		return false;
	}
	LNode* s = (LNode*)malloc(sizeof(LNode));
	s->data = e;
	s->next = p->next;
	p->next = s;
	return true;
}