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

void XuatThongTinThueBao(THUEBAO *ThueBao) {        
	char loai_thue_bao[11];
	if(strcmp(ThueBao->LoaiThueBao, "TT") == 0) 
		strcpy(loai_thue_bao, "Tra Truoc");
	else if(strcmp(ThueBao->LoaiThueBao, "TS") == 0) 
		strcpy(loai_thue_bao, "Tra Sau");
		
	printf("%s - %s - %d/%d/%d - %s - %s - %d - %d\n", ThueBao->MaThueBao, ThueBao->NameChuThueBao, ThueBao->NgayDangKy.day, ThueBao->NgayDangKy.month, ThueBao->NgayDangKy.year, ThueBao->SDT, loai_thue_bao, ThueBao->TimeGoiNgoaiMang, ThueBao->TimeGoiNoiMang);
}

void NhapDanhSachThueBao(THUEBAO *ListThueBao, int &quantity) {
	printf("Nhap so luong thue bao: "); scanf("%d", &quantity);
	for(int i = 0; i < quantity; i++) {
		NhapThongTinThueBao(&ListThueBao[i]);
	}
}

void XuatDanhSachThueBao(THUEBAO *ListThueBao, int quantity) {
	for(int i = 0; i < quantity; i++) {
		XuatThongTinThueBao(&ListThueBao[i]);
	}
}

int DemSLThueBaoTraTruoc(THUEBAO *ListThueBao, int quantity) {
	int count = 0;
	for(int i = 0; i < quantity; i++) {
		if(stricmp(ListThueBao[i].LoaiThueBao, "TT") == 0) 
			count++;
	}
	return count;
}

int DemSLThueBaoTraSau(THUEBAO *ListThueBao, int quantity) {
	int count = 0;
	for(int i = 0; i < quantity; i++) {
		if(stricmp(ListThueBao[i].LoaiThueBao, "TS") == 0) 
			count++;
	}
	return count;
}

int main() {
	THUEBAO ListThueBao[100];
	int quantity;
	
	NhapDanhSachThueBao(ListThueBao, quantity);
	
	printf("\nSo luong thue bao tra truoc la: %d", DemSLThueBaoTraTruoc(ListThueBao, quantity));
		printf("\nSo luong thue bao tra truoc la: %d", DemSLThueBaoTraSau(ListThueBao, quantity));
	return 0;
}
