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

void LietKePhanTuTrenCheoChinh(int matrix[][MAX], int edge) {
	for(int i = 0; i < edge; i++) {
		for(int j = 0; j < edge; j++) {
			if(i == j) 
				printf("%d ", matrix[i][j]);
		}
	}
}

int TongPhanTuTrenCheoChinh(int matrix[][MAX], int edge) {
	int sum = 0;
	for(int i = 0; i < edge; i++) {
		for(int j = 0; j < edge; j++) {
			if(i == j) 
				sum += matrix[i][j];
		}
	}
	return sum;
}

int main() {
	int matrix[MAX][MAX], edge;
	
	EnterTheMatrix(matrix, edge);
	
	LietKePhanTuTrenCheoChinh(matrix, edge);
	
	printf("\n%d", TongPhanTuTrenCheoChinh(matrix, edge));
	return 0;
}
