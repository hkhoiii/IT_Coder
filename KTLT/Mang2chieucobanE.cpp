#include <stdio.h>
#include <math.h>
#define MAX 100

void ImportMatrix(int matrix[][MAX], int &line, int &column, int &x) {
	scanf("%d %d %d", &line, &column, &x);
	
	for(int i = 0; i < line; i++) {
		for(int j = 0; j < column; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
}

int KiemTraChinhPhuong(int integer) {
    return sqrt((float)integer) == (int)sqrt((float)integer); 
}

void XuatPhanTuTrenCotX(int matrix[][MAX], int line, int x) {
	for(int i = 0; i < line; i++) {
		printf("%d ", matrix[i][x]);
	}
}

int XuatSoChinhPhuong(int matrix[][MAX], int line, int x) {
    int flag = 0;
    for(int i = 0; i < line; i++) {
        if(KiemTraChinhPhuong(matrix[i][x]) == 1) {
            printf("%d ", matrix[i][x]);
            flag = 1;
        } 
    }
    if(!flag)
    	printf("None");
}

int main() {
	int matrix[MAX][MAX], line, column, x;
	
	ImportMatrix(matrix, line, column, x);
	
	XuatPhanTuTrenCotX(matrix, line, x);
	
	printf("\n");
	
	XuatSoChinhPhuong(matrix, line, x);
	return 0;
}
