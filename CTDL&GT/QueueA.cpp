#include <bits/stdc++.h>

using namespace std;

typedef struct Patient {
	int STT;
	char name[30];
	int age;
	Patient* next;
} *patient;

typedef struct Queue {
	patient front;
	patient rear;
	int count;
	int processedCount; // So luong da xu ly
} queue;

// Khoi tao hang doi
void InitQueue(queue *Queuee) {
	Queuee->front = Queuee->rear = NULL;
	Queuee->count = 0;
	Queuee->processedCount = 0;
}

// Tao mot benh nhan moi
patient NewPatient(patient)

int main() {
	
	return 0;
}
