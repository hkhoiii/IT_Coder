#include <stdio.h>

bool KiemTraNguyenTo(int n) {
 int dem = 0;
    for(int i = 1; i <= n; i++) {
       if(n % i == 0)
       dem++;
    }       
    if(dem == 2)
        return true;
    	return false;  
}
void LietKeNguyenTo(int n) {
 	for(int i = 1; i <= n; i++) {
 		if(KiemTraNguyenTo(i) == true)
   		printf("%d ",i);
	}
}
int DemNguyenTo(int n) {
 	int dem = 0;
 	for(int i = 1; i <= n; i++) {
 		if(KiemTraNguyenTo(i) == true)
   		dem++;
	}
 	return dem;
}
int TinhTong(int n) {
 	int tong = 0;
 	for(int i = 1; i <= n; i++) {
 		if(KiemTraNguyenTo(i) == true)
   		tong += i;
	}
 	return tong;
}
float TinhTrungBinh(int n) {
 	return (float)TinhTong(n) / DemNguyenTo(n);
}
int main() {
    int n,dem;
    bool kq;
    scanf("%d", &n);
    kq = KiemTraNguyenTo(n);
    if(kq == true)
     	printf("Yes");
    else{
    	printf("No");
	}
    	printf("\n");
    LietKeNguyenTo(n);
    dem = DemNguyenTo(n);
    printf("\n%d", dem);
    printf("\n%d", TinhTong(n));
    printf("\n%.2f", TinhTrungBinh(n));
    return 0;
}
