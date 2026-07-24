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

void XuatDanhSachBuuKien(BUUKIEN *ListBuuKien, int quantity) {
	for(int i = 0; i < quantity; i++) {
		XuatThongTinBuuKien(&ListBuuKien[i]);
	}
}

int SapXepBuuKienTheoMa(BUUKIEN *ListBuuKien, int quantity) {
	for(int i = 0; i < quantity; i++) {
		for(int j = i + 1; j < quantity; j++) {
			if(ListBuuKien[i].MaBuuKien > ListBuuKien[j].MaBuuKien) {
				BUUKIEN temp = ListBuuKien[i];
				ListBuuKien[i] = ListBuuKien[j];
				ListBuuKien[j] = temp;
			}
		}
	}
}

int main() {
	BUUKIEN BuuKien, ListBuuKien[100];
	int quantity;
	
	NhapDanhSachBuukien(ListBuuKien, quantity);
	
	SapXepBuuKienTheoMa(ListBuuKien, quantity);
	
	XuatDanhSachBuuKien(ListBuuKien, quantity);
	return 0;
}
