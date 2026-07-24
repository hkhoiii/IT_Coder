#include <stdio.h>

void NhapMang(int arr[], int n) {
	for(int i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
}

void xuatmang(int a[], int n) {
	for(int i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
}

int SapXepTangDan(int array[], int integer) {
	int temp = 0;
	for(int i = 0; i < integer; i++) {
		for(int j = i + 1; j < integer; j++) // (i + 1) = so sach vi tri i = 0 vs cac vi tri cua i phia sau
											 // neu i sau lon hon i trc thi doi vi tri
		if(array[j] < array[i]) {
			temp = array[j];
			array[j] = array[i];
			array[i] = temp;
		}								 
	}
}

void XuatMangTang(int array[], int integer) {
	for(int i = 0; i < integer; i++) {
		if(SapXepTangDan(array, integer))
			printf("%d ", array[i]);
	}
}

int SapXepGiamDan(int array[], int &integer) {
	int temp = 0;
	for(int i = 0; i < integer; i++) {
		for(int j = i + 1; j < integer; j++) // (i + 1) = so sach vi tri i = 0 vs cac vi tri cua i phia sau
											 // neu i sau be hon i trc thi doi vi tri
		if(array[j] > array[i]) {
			temp = array[j];
			array[j] = array[i];
			array[i] = temp;
		}								 
	}
}

void XuatMangGiam(int array[], int integer) {
	for(int i = 0; i < integer; i++) {
		if(SapXepGiamDan(array, integer))
			printf("%d ", array[i]);
	}
}

int main() {
	int integer, arr[1000];
	scanf("%d", &integer);

	NhapMang(arr, integer);
	
	xuatmang(arr, integer);
	
	printf("\n");
	
	XuatMangTang(arr, integer);
	
	printf("\n");
	
	XuatMangGiam(arr, integer);
	return 0;
}
