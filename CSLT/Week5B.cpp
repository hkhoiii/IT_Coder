#include <stdio.h>

void xuat_cac_phan_tu_chia_het_cho_3(int array[], int n) {
	for(int i = 0; i < n; i++) {
		if(array[i] % 3 == 0)
			printf("%d ", array[i]);
	}
	printf("\n");
}
int dem_so_duong_co_trong_mang(int array[], int n) {
	int dem = 0;
	for(int i = 0; i < n; i++) {
		if(array[i] > 0) 
			dem++;
	}
	return dem;
}	
	
int tong_cac_so_trong_mang(int array[], int n) {
	int sum = 0;
	for(int i = 0; i < n; i++) {
		sum += array[i];
	}
	return sum;
}
	
float trung_binh_cong_cua_mang(int array[], int n) {
	int tong = tong_cac_so_trong_mang(array, n);
	float trung_binh_cong = (float)tong / n;
	return trung_binh_cong;
}
	
float trung_binh_cong_so_duong_cua_mang(int array[], int n) {
	int sum = 0;
	int dem = 0;
	for(int i = 0; i < n; i++) {
		if(array[i] > 0) {
			sum += array[i];
			dem++;
		}
	}
	float trung_binh_cong_so_duong = (float)sum / dem;
	return trung_binh_cong_so_duong;
}

int main() {
	int n, dem_so_duong, tong;
	float trung_binh_cong, trung_binh_cong_so_duong;
	scanf("%d", &n);	
	
	int mang[n];
	for(int i = 0; i < n; i++)
		scanf("%d", &mang[i]);
	
	xuat_cac_phan_tu_chia_het_cho_3(mang, n);
	
	dem_so_duong = dem_so_duong_co_trong_mang(mang, n);
	printf("%d\n", dem_so_duong);
	
	tong = tong_cac_so_trong_mang(mang, n);
	printf("%d\n", tong);
	
	trung_binh_cong = trung_binh_cong_cua_mang(mang, n);
	printf("%.2f\n", trung_binh_cong);
	
	trung_binh_cong_so_duong = trung_binh_cong_so_duong_cua_mang(mang, n);
	printf("%.2f\n", trung_binh_cong_so_duong);
	return 0;
}
