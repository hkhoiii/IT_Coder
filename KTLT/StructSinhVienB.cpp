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
    if (strcmp(SinhVien->GioiTinh, "x") == 0)
        strcpy(gioitinh, "Nam");
    else if (strcmp(SinhVien->GioiTinh, "y") == 0)
        strcpy(gioitinh, "Nu");

    printf("%s - %s - %s - %d/%d/%d - %s - %.2f", SinhVien->mssv, SinhVien->Name, gioitinh, SinhVien->NgaySinh.day, SinhVien->NgaySinh.month, SinhVien->NgaySinh.year, SinhVien->lop, SinhVien->DTB);
}

int main() {
	SV SinhVien;
	
	NhapSinhVien(&SinhVien);
	
	XuatSinhVien(&SinhVien);
	return 0;
}

