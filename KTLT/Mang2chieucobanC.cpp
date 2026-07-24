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

int SumOfTheElementsInTheMatrix(int matrix[][MAX], int line, int column) {
	int sum = 0;
	for(int i = 0; i < line; i++) {
		for(int j = 0; j < column; j++) {
			sum += matrix[i][j];
		}
	}
	return sum;
}

float AverageOfTheElementsInTheMatrix(int matrix[][MAX], int line, int column) {
	float count = 0, sum = 0, TBC;
	for(int i = 0; i < line; i++) {
		for(int j = 0; j < column; j++) {
			sum += matrix[i][j];
			count++;
		}
	}
	return TBC = sum / count;
}

float AverageOfTheElementsDuongInTheMaTrix(int matrix[][MAX], int line, int column) {
	float count = 0, sum = 0, TBCD;
	for(int i = 0; i < line; i++) {
		for(int j = 0; j < column; j++) {
			if(matrix[i][j] > 0) {
				sum += matrix[i][j];
				count++;
			}	
		}
	}
	return TBCD = sum / count;
}

int main() {
	int matrix[MAX][MAX], line, column;
	
	EnterTheMatrix(matrix, column, line);
	
	printf("\n%d", SumOfTheElementsInTheMatrix(matrix, line, column));
	printf("\n%.2f", AverageOfTheElementsInTheMatrix(matrix, line, column));
	printf("\n%.2f", AverageOfTheElementsDuongInTheMaTrix(matrix, line, column));
	return 0;
}
