#include <stdio.h>
#include <string.h>

typedef struct ngay_sinh {
    int day, month, year;
} NGAYSINH;

typedef struct sinh_vien {
    char mssv[11], Name[50], GioiTinh[5], lop[10];
    NGAYSINH NgaySinh;
    float DTB;
} SV;

void NhapSinhVien(SV *SinhVien) {
    scanf("%s", SinhVien->mssv);
    getchar();
    gets(SinhVien->Name);
    scanf("%s", SinhVien->GioiTinh);
    scanf("%d %d %d", &SinhVien->NgaySinh.day, &SinhVien->NgaySinh.month, &SinhVien->NgaySinh.year);
    scanf("%s", SinhVien->lop);
    scanf("%f", &SinhVien->DTB);
}

void XuatSinhVien(SV *SinhVien) {
    char gioitinh[4]; 
    if(strcmp(SinhVien->GioiTinh, "x") == 0)
        strcpy(gioitinh, "Nam");
    else if(strcmp(SinhVien->GioiTinh, "y") == 0)
        strcpy(gioitinh, "Nu");

    printf("%s - %s - %s - %d/%d/%d - %s - %.2f\n", SinhVien->mssv, SinhVien->Name, gioitinh, SinhVien->NgaySinh.day, SinhVien->NgaySinh.month, SinhVien->NgaySinh.year, SinhVien->lop, SinhVien->DTB);
}

void NhapDanhSachSinhVien(SV *list, int &quantity) {
	scanf("%d", &quantity);
	for(int i = 0; i < quantity; i++) {
		NhapSinhVien(&list[i]);
	}
}

void XuatDanhSachSinhVien(SV *list, int quantity) {
	for(int i = 0; i < quantity; i++) {
		XuatSinhVien(&list[i]);
	}
}

int TimSVTheoMa(SV *list, int quantity, char MaSV[]) {
	for(int i = 0; i < quantity; i++) {
		if(strcmp(list[i].mssv, MaSV) == 0) 
			return i;
	}
	return -1;
}

void XoaSVTheMa(SV *list, int &quantity, int vt) {
	for(int i = vt; i < quantity; i++) {
		list[i] = list[i + 1];
	}
	quantity--;
}

int main() {
	SV SinhVien, list[100];
	int quantity;
	char Ma[11];
	
	NhapDanhSachSinhVien(list, quantity);
	
	XuatDanhSachSinhVien(list, quantity);
	
	scanf("%s", &Ma);
	
	int vt = TimSVTheoMa(list, quantity, Ma);
	if(vt == -1) {
		printf("NOT FOUND");
	} else {
		XoaSVTheMa(list, quantity, vt);
		XuatDanhSachSinhVien(list, quantity);
	}
	return 0;
}
