#include <stdio.h>

typedef struct Ngay_gui {
	int day, month, year;
} NGAYGUI;

typedef struct Buu_Kien {
	int MaBuuKien;
	char TenNguoiGui[50], TenNguoiNhan[50];
	float TrongLuong;
	NGAYGUI NgayGui;
	char NDBuuKien[100];
	int DonGia; 
} BUUKIEN;

void NhapThongTinBuuKien(BUUKIEN *BuuKien) {
	printf("\nNhap ma buu kien: "); scanf("%d", &BuuKien->MaBuuKien);
	getchar();
	printf("\nNhap ten nguoi gui: "); gets(BuuKien->TenNguoiGui);
	printf("\nNhap ten nguoi nhan: "); gets(BuuKien->TenNguoiNhan);
	printf("\nNhap trong luong: "); scanf("%f", &BuuKien->TrongLuong);
	printf("\nNhap Ngay gui: "); scanf("%d %d %d", &BuuKien->NgayGui.day, &BuuKien->NgayGui.month, &BuuKien->NgayGui.year);
	getchar();
	printf("\nNhap noi dung buu kien: "); gets(BuuKien->NDBuuKien);
	printf("\nNhap don gia: "); scanf("%d", &BuuKien->DonGia);
}

void NhapDanhSachBuukien(BUUKIEN *ListBuuKien, int &quantity) {
	printf("Nhap so luong buu kien: ");
	scanf("%d", &quantity);
	
	for(int i = 0; i < quantity; i++) {
		NhapThongTinBuuKien(&ListBuuKien[i]);
	}
}

float BuuKienCoTrongLuongLonNhat(BUUKIEN *ListBuuKien, int quantity) {
	float BuuKienNangNhat = ListBuuKien[0].TrongLuong;
	for(int i = 0; i < quantity; i++) {
		if(BuuKienNangNhat < ListBuuKien[i].TrongLuong) 
			BuuKienNangNhat = ListBuuKien[i].TrongLuong;
	}
	return BuuKienNangNhat;
}

int DemSLBuuKienCoTrongLuongLonNhat(BUUKIEN *ListBuuKien, int quantity) {
	int count = 0;
	float Max = BuuKienCoTrongLuongLonNhat(ListBuuKien, quantity);
	for(int i = 0; i < quantity; i++) {
		if(ListBuuKien[i].TrongLuong == Max) 
			count++;
	}
	return count;
}

int main() {
	BUUKIEN BuuKien, ListBuuKien[100];
	int quantity;
	
	NhapDanhSachBuukien(ListBuuKien, quantity);
	
	printf("So luong buu kien co trong luong lon nhat la: %d", DemSLBuuKienCoTrongLuongLonNhat(ListBuuKien, quantity));
	return 0;
}
