#include <stdio.h>
#include <string.h>

typedef struct Ngay_Sinh {
	int day, month, year;
} NGAYSINH;

typedef struct Sinh_Vien {
	char mssv[11], name[51], GioiTinh[5], lop[11] ;
	NGAYSINH NgaySinh;
	float DTB;
} SV;

void NhapSinhVien(SV *SinhVien) {
	scanf("%s", &SinhVien->mssv);
	getchar();
	gets(SinhVien->name);
	scanf("%s", SinhVien->GioiTinh);
	scanf("%d %d %d", &SinhVien->NgaySinh.day, &SinhVien->NgaySinh.month, &SinhVien->NgaySinh.year);
	scanf("%s", SinhVien->lop);
	scanf("%f", &SinhVien->DTB);
}

void XuatSinhVien(SV *SinhVien) {
	char gioitinh[5];
	if(strcmp(SinhVien->GioiTinh, "x") == 0) 
		strcpy(gioitinh, "Nam");
	else if(strcmp(SinhVien->GioiTinh, "y") == 0) 
		strcpy(gioitinh, "Nu");
		
	printf("%s - %s - %s - %d/%d/%d - %s - %.2f\n", SinhVien->mssv, SinhVien->name, gioitinh, SinhVien->NgaySinh.day, SinhVien->NgaySinh.month, SinhVien->NgaySinh.year, SinhVien->lop, SinhVien->DTB);
}

void NhapDanhSachSinhVien(SV *list, int &quantity) {
	scanf("%d", &quantity);
	for(int i = 0; i < quantity; i++) {
		NhapSinhVien(&list[i]);
	}
}

void XuatDanhSachSinhVienDTBLonHon5(SV *list, int quantity) {
	for(int i = 0; i < quantity; i++) {
		if(list[i].DTB > 5)
			XuatSinhVien(&list[i]);
	}
}

int main() {
	SV SinhVien, list[100];
	int quantity;
	
	NhapDanhSachSinhVien(list, quantity);
	
	XuatDanhSachSinhVienDTBLonHon5(list, quantity);
	return 0;
}
