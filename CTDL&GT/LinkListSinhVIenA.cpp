#include <bits/stdc++.h>

typedef struct Node {
	int data;
	Node *next;
} *ArrayNode;

void Initlist(ArrayNode &head) {
	head == NULL;
}

int empty(ArrayNode head) {
	return head == NULL;	
}

ArrayNode MakeNode(int x) {
	ArrayNode NewNode = new Node();
	NewNode->data = x;
	NewNode->next = NULL;
	return NewNode;
}

void InsertLast(ArrayNode &head, int x) {
	ArrayNode NewNode = MakeNode(x);
	if(empty(head)) {
		head = NewNode;
	} else {
		ArrayNode current = head;
		while(current->next != NULL) {
			current = current->next;
		}
		current->next = NewNode;
	}
}

void Input(ArrayNode &head) {
	Initlist(head);
	int quantity, x;
	printf("Nhap so luong phan tu: ");
	scanf("%d", &quantity);
	for(int i = 0; i < quantity; i++) {
		printf("Nhap gia tri can them: ");
		scanf("%d", &x);
		InsertLast(head, x);
	}
}

void ShowList(ArrayNode head) {
	ArrayNode current = head;
	while(current != NULL) {
		printf("%d ", current->data);
		current = current->next;
	}
}

int main() {
	ArrayNode head = NULL;
	Input(head);
	ShowList(head);
	return 0;
}
