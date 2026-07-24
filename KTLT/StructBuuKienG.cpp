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

void XuatThongTinBuuKien(BUUKIEN *BuuKien) {
	printf("%d - %s - %s - %.2f - %d/%d/%d - %s - %d\n", BuuKien->MaBuuKien, BuuKien->TenNguoiGui, BuuKien->TenNguoiNhan, BuuKien->TrongLuong, BuuKien->NgayGui.day, BuuKien->NgayGui.month, BuuKien->NgayGui.year, BuuKien->NDBuuKien, BuuKien->DonGia);
}

void NhapDanhSachBuukien(BUUKIEN *ListBuuKien, int &quantity) {
	printf("Nhap so luong buu kien: ");
	scanf("%d", &quantity);
	
	for(int i = 0; i < quantity; i++) {
		NhapThongTinBuuKien(&ListBuuKien[i]);
	}
}

void XuatCacBuuKienGuiCungThangTrongNam(BUUKIEN *ListBuuKien, int quantity) {
	int flag = 0;
	for(int i = 0; i < quantity; i++) {
		if(ListBuuKien[i].NgayGui.month == 1 && ListBuuKien[i].NgayGui.year == 2023) {
			XuatThongTinBuuKien(&ListBuuKien[i]);
			flag = 1;
		}
	}
	if(!flag) 
		printf("Not Found");
}

int main() {
	BUUKIEN BuuKien, ListBuuKien[100];
	int quantity;
	
	NhapDanhSachBuukien(ListBuuKien, quantity);
	
	XuatCacBuuKienGuiCungThangTrongNam(ListBuuKien, quantity);
	return 0;
}
