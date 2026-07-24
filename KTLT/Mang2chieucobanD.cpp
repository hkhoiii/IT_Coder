#include <stdio.h>
#define MAX 100

void ImportMatrix(int matrix[][MAX], int &line, int &column, int &k) {
	scanf("%d %d %d", &line, &column, &k);
	
	for(int i = 0; i < line; i++) {
		for(int j = 0; j < column; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
}

int KTraSoNguyenTo(int integer) {
	int wish = 0;
	for(int i = 1; i <= integer; i++) {
		if(integer % i == 0) 
			wish++;
	}
	if(wish == 2) 
		return 1;
	else
		return 0;
}

void XuatPhanTuTrenDongK(int matrix[][MAX], int k, int column) {
	for(int j = 0; j < column; j++) {
		printf("%d ", matrix[k][j]);
	}
}

void XuatPhanTuNguyenToTrenDongK(int matrix[][MAX], int k, int column) {
	int flag = 0;
	for(int j = 0; j < column; j++) {
		if(KTraSoNguyenTo(matrix[k][j]) == 1) {
			printf("%d ", matrix[k][j]);
			flag = 1;
		}		
	}
	if(!flag)
		printf("None");
}


int main() {
	int matrix[MAX][MAX], line, column, k;
	
	ImportMatrix(matrix, line, column, k);
	
	XuatPhanTuTrenDongK(matrix, k, column);
	
	printf("\n");
	
	XuatPhanTuNguyenToTrenDongK(matrix, k, column);

	return 0;
}
