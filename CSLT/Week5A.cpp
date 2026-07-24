#include <stdio.h>

int nhapmang(int arr[], int n) {
	for(int i = 0; i < n; i++) {
		scanf("%d ", &arr[i]);
	}
}

int xuatmang(int arr[], int n) {
	for(int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
}

int main() {
	int integer, array[100];
	scanf("%d", &integer);
	nhapmang(array, integer);
	xuatmang(array, integer);
	return 0;
}
