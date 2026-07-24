#include <stdio.h>
#define MAX 100

void ImportArray(int *array, int &quantity) {
	scanf("%d", &quantity);
	
	for(int i = 0; i < quantity; i++) {
		scanf("%d", array + i);
	}
}

void OutputArray(int *array, int quantity) {
	for(int i = 0; i < quantity; i++) {
		printf("%d ", *(array + i));
	} 
}

int PhanTuChanDauTien(int *array, int quantity) {
	for(int i = 0; i < quantity; i++) {
		if(*(array + i) > 0) 
			return *(array + i);
	}
}

int XuatPhanTuChanCuoiCung(int *array, int quantity) {
	for(int i = quantity - 1; i > 0; i--) {
		if(PhanTuChanDauTien(*(array + i), quantity)) 
			printf("%d", *(array + i));
	}
}

int main() {
	int arr[MAX], quantity;
	
	ImportArray(arr, quantity);
	
	OutputArray(arr, quantity);
	return 0;
}
