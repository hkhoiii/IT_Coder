#include <stdio.h>
#define MAX 100

void EnterTheMatrix(int matrix[][MAX], int &edge) {
	scanf("%d", &edge);
	
	for(int i = 0; i < edge; i++) {
		for(int j = 0; j < edge; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
}

void LietKePTuCheoPhu(int matrix[][MAX], int edge) {
	for(int i = 0; i < edge; i++) {
		for(int j = 0; j < edge; j++) {
			if(i + j == edge - 1) 
				printf("%d ", matrix[i][j]);
		}
	}
}

float TBCCheoPhu(int matrix[][MAX], int edge) {
	float TBC, count = 0, sum = 0;
	for(int i = 0; i < edge; i++) {
		for(int j = 0; j < edge; j++) {
			if(i + j == edge - 1) {
				sum += matrix[i][j];
				count++;
			}
		}
	}
	return TBC = sum / count;
}

int main() {
	int matrix[MAX][MAX], edge;
	
	EnterTheMatrix(matrix, edge);
	
	LietKePTuCheoPhu(matrix, edge);
	
	printf("\n%.2f", TBCCheoPhu(matrix, edge));
	return 0;
}
