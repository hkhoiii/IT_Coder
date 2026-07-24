#include <stdio.h>
#define MAX 100

void EnterTheMatrix(int matrix[][MAX], int &line, int &column) {
	scanf("%d", &line);
	scanf("%d", &column);
	
	for(int i = 0; i < line; i++) {
		for(int j = 0; j < column; j++) {
			scanf("%d", &matrix[i][j]);
		}	
	}
}

void ExportMatrix(int matrix[][MAX], int line, int column) {
	for(int i = 0; i < line; i++) {
		for(int j = 0; j < column; j++) {
			printf("  %d ", matrix[i][j]);
		}
		printf("\n");
	}
}

int main() {
	int matrix[MAX][MAX], line, column;
	
	EnterTheMatrix(matrix, line, column);
	
	ExportMatrix(matrix, line, column);
	return 0;
}
