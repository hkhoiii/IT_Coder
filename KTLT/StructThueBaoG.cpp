#include <stdio.h>
#include <string.h>

typedef struct ngay_dang_ky {
	int day, month, year;
} NGAYDANGKY;

typedef struct thue_bao {
	char MaThueBao[12], NameChuThueBao[51];
	NGAYDANGKY NgayDangKy;
	char SDT[13];
	int TimeGoiNgoaiMang, TimeGoiNoiMang;
	char LoaiThueBao[3];
} THUEBAO;

void NhapThongTinThueBao(THUEBAO *ThueBao) {
	printf("\nNhap ma thue bao: "); scanf("%s", &ThueBao->MaThueBao);
	getchar();
	printf("\nNhap ten chu thue bao: "); gets(ThueBao->NameChuThueBao);
	printf("\nNhap ngay dang ky thue bao: "); scanf("%d %d %d", &ThueBao->NgayDangKy.day, &ThueBao->NgayDangKy.month, &ThueBao->NgayDangKy.year);
	printf("\nNhap so dien thoai: "); scanf("%s", &ThueBao->SDT);
	getchar();
	printf("\nNhap loai thue bao: "); gets(ThueBao->LoaiThueBao);
	printf("\nNhap thoi gian goi: "); scanf("%d", &ThueBao->TimeGoiNgoaiMang);
	printf("\nNhap thoi gian goi: "); scanf("%d", &ThueBao->TimeGoiNoiMang);
}

void NhapDanhSachThueBao(THUEBAO *ListThueBao, int &quantity) {
	printf("Nhap so luong thue bao: "); scanf("%d", &quantity);
	for(int i = 0; i < quantity; i++) {
		NhapThongTinThueBao(&ListThueBao[i]);
	}
}

int TinhCuocPhiThueBao(THUEBAO *CuocPhi) {
	return (3000 * CuocPhi->TimeGoiNgoaiMang) + (1500 * CuocPhi->TimeGoiNoiMang);
}

void XuatDanhSachThueBao(THUEBAO *ListThueBao, int quantity) {
	for(int i = 0; i < quantity; i++) {
			printf("%s - %d\n", ListThueBao[i].MaThueBao, TinhCuocPhiThueBao(&ListThueBao[i]));
	}
}

int main() {
	THUEBAO ListThueBao[100];
	int quantity;
	
	NhapDanhSachThueBao(ListThueBao, quantity);
	
	XuatDanhSachThueBao(ListThueBao, quantity);
	return 0;
}
