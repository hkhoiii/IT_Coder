#include <stdio.h>

int so_nguyen_to(int n) {
	int wish = 0;
	for(int i = 1; i <= n; i++) {
		if(n % i == 0)
			wish++;
	}
	if(wish == 2)
	return 1;
	return 0;
}

void xuat_cac_so_nguyen_to(int array[], int integer) {
	for(int i = 0; i < integer; i++) {
		if(so_nguyen_to(array[i]) == 1)
			printf("%d ", array[i]);
	}
	printf("\n");
}

int dem_so_nguyen_to(int array[], int n) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        if(so_nguyen_to(array[i]) == 1)
            dem++;
    }
    return dem;
}

int tong_so_nguyen_to(int array[], int integer) {
	int sum = 0;
	for(int i = 0; i < integer; i++) {
		if(so_nguyen_to(array[i]) == 1)
			sum += array[i];
	}
	return sum;
}

float trung_binh_cong_so_nguyen_to(int array[], int integer) {
    int dem = dem_so_nguyen_to(array, integer);
    int sum = tong_so_nguyen_to(array, integer);
    return (float) sum / dem;
}

int main() {
	int integer;
	scanf("%d", &integer);
	int arr[1000];
	for(int i = 0; i < integer; i++) {
		scanf("%d", &arr[i]);
	}
	
	xuat_cac_so_nguyen_to(arr, integer);
	
	printf("%d\n", dem_so_nguyen_to(arr, integer));
	
	printf("%d\n", tong_so_nguyen_to(arr, integer));
	
	printf("%.2f", trung_binh_cong_so_nguyen_to(arr, integer));
	return 0;
}
