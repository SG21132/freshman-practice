#include<stdio.h>
#include<stdlib.h>
/* 
 数据结构-链表(非连续性)
*/

//全局变量
typedef int Elemnode;

//先创建一个节点的结构体（包含两部分：1.数据域 2.指针域）
typedef struct node { //typedef:给结构体起一个别名进行简便的引用，增强可读性
	Elemnode date;
	struct node* next; //指针指向的是一个结构体，所以要将指向结构体的指针类型设置成结构体类型
}Node,*ListNode;

//构造一个节点（创建节点的头部）
ListNode create_node() {
	Node* head = (Node*)malloc(sizeof(Node));
	
	head->next = NULL;
	head->date = NULL;
	return head;
}

//头插法
void into_node(ListNode L, int target) {
	Node* p = (Node*)malloc(sizeof(Node));
	
	p->next = L->next;
	p->date = target;
	L->next = p;
}

//尾插法(要先遍历链表找到尾节点)
void into_tailNode(ListNode L, int target) {
	Node* p = L;
	//遍历找到尾节点
	while (p->next != NULL) {
		p = p->next;
	}
	Node* temp = (Node*)malloc(sizeof(Node));
	
	temp->next = p->next;
	temp->date = target;
	p->next = temp;
}

//遍历打印链表
void print_list(ListNode L) {
	Node* q = L->next;
	while (q!=NULL) {
		printf_s("%d ",q->date);
		q = q->next;
	}
}

//释放链表
void free_list(ListNode L) {
	if (L->next != NULL) {
		Node* p = L->next;
		while (p != NULL) {
			Node* temp = p;
			p = p->next;
			free(temp);
		}
	}
}
int main(void) {
	Node* head=(Node*)malloc(sizeof(Node));
	head = create_node();
	into_node(head,1); 
	into_node(head, 2);
	into_tailNode(head,3);
	into_tailNode(head, 4);
	print_list(head);
	return 0;
}