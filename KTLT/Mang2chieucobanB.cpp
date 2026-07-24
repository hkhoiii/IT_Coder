#include <stdio.h>
#define MAX 100

void EnterTheMatrix(int matrix[][MAX], int &line, int &column) {
	scanf("%d %d", &line, &column);
	
	for(int i = 0; i < line; i++) {
		for(int j = 0; j < column; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
}

int TheLargestElement(int matrix[][MAX], int line, int column) {
	int GTLN = matrix[0][0];
	for(int i = 0; i < line; i++) {
		for(int j = 0; j < column; j++) {
			if(matrix[i][j] > GTLN) 
				GTLN = matrix[i][j];
		}
	}
	return GTLN;
}

int TheSmallestElement(int matrix[][MAX], int line, int column) {
	int GTNN = matrix[0][0];
	for(int i = 0; i < line; i++) {
		for(int j = 0; j < column; j++) {
			if(matrix[i][j] < GTNN) 
				GTNN = matrix[i][j];
		}
	}
	return GTNN;
}

int main() {
	int matrix[MAX][MAX], line, column;
	
	EnterTheMatrix(matrix, line, column);
	
	printf("%d", TheLargestElement(matrix, line, column));
	
	printf("\n%d", TheSmallestElement(matrix, line, column));
	return 0;
}
