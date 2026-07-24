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
	scanf("%s", &ThueBao->MaThueBao);
	getchar();
	gets(ThueBao->NameChuThueBao);
	scanf("%d %d %d", &ThueBao->NgayDangKy.day, &ThueBao->NgayDangKy.month, &ThueBao->NgayDangKy.year);
	scanf("%s", &ThueBao->SDT);
	getchar();
	gets(ThueBao->LoaiThueBao);
	scanf("%d", &ThueBao->TimeGoiNgoaiMang);
	scanf("%d", &ThueBao->TimeGoiNoiMang);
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
	scanf("%d", &quantity);
	for(int i = 0; i < quantity; i++) {
		NhapThongTinThueBao(&ListThueBao[i]);
	}
}

void XuatDanhSachThueBao(THUEBAO *ListThueBao, int quantity) {
	for(int i = 0; i < quantity; i++) {
		XuatThongTinThueBao(&ListThueBao[i]);
	}
}

int XuatCacThueBaoTheoLoai(THUEBAO *ListThueBao, int quantity) {
	char Loai_Thue_Bao[4];
	scanf("%s", &Loai_Thue_Bao);
	for(int i = 0; i < quantity; i++) {
		if(strcmp(ListThueBao[i].LoaiThueBao, Loai_Thue_Bao) == 0) 
			XuatThongTinThueBao(&ListThueBao[i]);
	}
}

int main() {
	THUEBAO ListThueBao[100];
	int quantity;
	
	NhapDanhSachThueBao(ListThueBao, quantity);
	
	XuatCacThueBaoTheoLoai(ListThueBao, quantity);
	return 0;
}
