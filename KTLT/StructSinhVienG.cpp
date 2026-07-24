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

float DTBMax(SV *list, int quantity) {
	float DTBLN = list[0].DTB;
	for(int i = 0; i < quantity; i++) {
		if(list[i].DTB > DTBLN) 
			DTBLN = list[i].DTB;
	}
	return DTBLN;
}

int TimSVCoDTBCaoNhat(SV *list, int quantity) {
	float Max = DTBMax(list, quantity);
	for(int i = 0; i < quantity; i++) {
			if(list[i].DTB == Max) 
				XuatSinhVien(&list[i]);
	}
}

int main() {
	SV SinhVien, list[100];
	int quantity;
	
	NhapDanhSachSinhVien(list, quantity);
	
	TimSVCoDTBCaoNhat(list, quantity);
	return 0;
}
