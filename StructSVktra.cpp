#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct SinhVien {
    char maSV[10];
    char hoTen[50];
    char gioiTinh[10];
    float diemTB;
    char khoa[20];
    struct SinhVien* next;
} SinhVien;

// Hàm t?o sinh viên m?i
SinhVien* taoSinhVien(char* maSV, char* hoTen, char* gioiTinh, float diemTB, char* khoa) {
    SinhVien* sv = (SinhVien*)malloc(sizeof(SinhVien));
    strcpy(sv->maSV, maSV);
    strcpy(sv->hoTen, hoTen);
    strcpy(sv->gioiTinh, gioiTinh);
    sv->diemTB = diemTB;
    strcpy(sv->khoa, khoa);
    sv->next = NULL;
    return sv;
}

// Hàm nh?p danh sách sinh viên
void nhapDanhSach(SinhVien** head) {
    int n;
    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);
    getchar(); // Ð?c ký t? newline sau khi nh?p s? lu?ng

    for (int i = 0; i < n; i++) {
        char maSV[10], hoTen[50], gioiTinh[10], khoa[20];
        float diemTB;

        printf("Nhap ma sinh vien: ");
        fgets(maSV, 10, stdin);
        maSV[strcspn(maSV, "\n")] = 0;  // Lo?i b? ký t? newline

        printf("Nhap ho ten: ");
        fgets(hoTen, 50, stdin);
        hoTen[strcspn(hoTen, "\n")] = 0;

        printf("Nhap gioi tinh (Nam/Nu): ");
        fgets(gioiTinh, 10, stdin);
        gioiTinh[strcspn(gioiTinh, "\n")] = 0;

        printf("Nhap diem trung binh: ");
        scanf("%f", &diemTB);
        getchar(); // Ð?c ký t? newline

        printf("Nhap khoa: ");
        fgets(khoa, 20, stdin);
        khoa[strcspn(khoa, "\n")] = 0;

        SinhVien* sv = taoSinhVien(maSV, hoTen, gioiTinh, diemTB, khoa);
        if (*head == NULL) {
            *head = sv;
        } else {
            SinhVien* temp = *head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = sv;
        }
    }
}

// Hàm xu?t danh sách sinh viên
void xuatDanhSach(SinhVien* head) {
    SinhVien* temp = head;
    while (temp != NULL) {
        printf("Ma SV: %s, Ho Ten: %s, Gioi Tinh: %s, Diem TB: %.2f, Khoa: %s\n",
               temp->maSV, temp->hoTen, temp->gioiTinh, temp->diemTB, temp->khoa);
        temp = temp->next;
    }
}

// Hàm tìm và in sinh viên có di?m trung bình > 5
void sinhVienDiemTB_LonHon5(SinhVien* head) {
    SinhVien* temp = head;
    printf("Danh sach sinh vien co diem trung binh > 5:\n");
    while (temp != NULL) {
        if (temp->diemTB > 5) {
            printf("%s, %s, %.2f\n", temp->hoTen, temp->maSV, temp->diemTB);
        }
        temp = temp->next;
    }
}

// Hàm tìm và in sinh viên thu?c khoa CNTT
void sinhVienKhoaCNTT(SinhVien* head) {
    SinhVien* temp = head;
    printf("Danh sach sinh vien thuoc khoa CNTT:\n");
    while (temp != NULL) {
        if (strcmp(temp->khoa, "CNTT") == 0) {
            printf("%s, %s, %.2f\n", temp->hoTen, temp->maSV, temp->diemTB);
        }
        temp = temp->next;
    }
}

// Hàm d?m s? lu?ng sinh viên n?
int demSinhVienNu(SinhVien* head) {
    int count = 0;
    SinhVien* temp = head;
    while (temp != NULL) {
        if (strcmp(temp->gioiTinh, "Nu") == 0) {
            count++;
        }
        temp = temp->next;
    }
    return count;
}

// Hàm tìm sinh viên có di?m trung bình cao nh?t
void sinhVienDiemCaoNhat(SinhVien* head) {
    SinhVien* temp = head;
    SinhVien* maxSV = temp;
    while (temp != NULL) {
        if (temp->diemTB > maxSV->diemTB) {
            maxSV = temp;
        }
        temp = temp->next;
    }
    printf("Sinh vien co diem trung binh cao nhat: %s, %.2f\n", maxSV->hoTen, maxSV->diemTB);
}

// Hàm thêm sinh viên vào cu?i danh sách
void themSinhVienCuoi(SinhVien** head, SinhVien* sv) {
    if (*head == NULL) {
        *head = sv;
    } else {
        SinhVien* temp = *head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = sv;
    }
}

// Hàm thêm sinh viên vào d?u danh sách
void themSinhVienDau(SinhVien** head, SinhVien* sv) {
    sv->next = *head;
    *head = sv;
}

// Hàm thêm sinh viên vào gi?a danh sách
void themSinhVienGiua(SinhVien** head, SinhVien* sv, char* maSVTruoc) {
    SinhVien* temp = *head;
    while (temp != NULL && strcmp(temp->maSV, maSVTruoc) != 0) {
        temp = temp->next;
    }
    if (temp != NULL) {
        sv->next = temp->next;
        temp->next = sv;
    }
}

// Hàm tìm và xóa sinh viên
void xoaSinhVien(SinhVien** head, char* maSV) {
    SinhVien* temp = *head;
    SinhVien* prev = NULL;
    if (temp != NULL && strcmp(temp->maSV, maSV) == 0) {
        *head = temp->next;
        free(temp);
        return;
    }
    while (temp != NULL && strcmp(temp->maSV, maSV) != 0) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) return;
    prev->next = temp->next;
    free(temp);
}

// Hàm s?p x?p sinh viên theo di?m trung bình
void sapXepSinhVien(SinhVien** head) {
    SinhVien *i, *j;
    for (i = *head; i != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->diemTB < j->diemTB) {
                float tempDiem = i->diemTB;
                i->diemTB = j->diemTB;
                j->diemTB = tempDiem;

                char tempMaSV[10], tempHoTen[50], tempGioiTinh[10], tempKhoa[20];
                strcpy(tempMaSV, i->maSV);
                strcpy(tempHoTen, i->hoTen);
                strcpy(tempGioiTinh, i->gioiTinh);
                strcpy(tempKhoa, i->khoa);

                strcpy(i->maSV, j->maSV);
                strcpy(i->hoTen, j->hoTen);
                strcpy(i->gioiTinh, j->gioiTinh);
                strcpy(i->khoa, j->khoa);

                strcpy(j->maSV, tempMaSV);
                strcpy(j->hoTen, tempHoTen);
                strcpy(j->gioiTinh, tempGioiTinh);
                strcpy(j->khoa, tempKhoa);
            }
        }
    }
}

int main() {
    SinhVien* head = NULL;
    int choice;
    
    do {
        printf("\nMenu:\n");
        printf("1. Nhap danh sach sinh vien\n");
        printf("2. Xuat danh sach sinh vien\n");
        printf("3. Sinh vien diem TB > 5\n");
        printf("4. Sinh vien khoa CNTT\n");
        printf("5. Dem sinh vien nu\n");
        printf("6. Sinh vien diem cao nhat\n");
        printf("7. Them sinh vien vao cuoi danh sach\n");
        printf("8. Them sinh vien vao dau danh sach\n");
        printf("9. Them sinh vien vao giua danh sach\n");
        printf("10. Xoa sinh vien\n");
        printf("11. Sap xep sinh vien theo diem TB\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar();  // Ð?c ký t? newline

        switch (choice) {
            case 1:
                nhapDanhSach(&head);
                break;
            case 2:
                xuatDanhSach(head);
                break;
            case 3:
                sinhVienDiemTB_LonHon5(head);
                break;
            case 4:
                sinhVienKhoaCNTT(head);
                break;
            case 5:
                printf("So luong sinh vien nu: %d\n", demSinhVienNu(head));
                break;
            case 6:
                sinhVienDiemCaoNhat(head);
                break;
            case 7:
                {
                    char maSV[10], hoTen[50], gioiTinh[10], khoa[20];
                    float diemTB;
                    printf("Nhap ma sinh vien: ");
                    fgets(maSV, 10, stdin);
                    maSV[strcspn(maSV, "\n")] = 0;

                    printf("Nhap ho ten: ");
                    fgets(hoTen, 50, stdin);
                    hoTen[strcspn(hoTen, "\n")] = 0;

                    printf("Nhap gioi tinh (Nam/Nu): ");
                    fgets(gioiTinh, 10, stdin);
                    gioiTinh[strcspn(gioiTinh, "\n")] = 0;

                    printf("Nhap diem trung binh: ");
                    scanf("%f", &diemTB);
                    getchar(); 

                    printf("Nhap khoa: ");
                    fgets(khoa, 20, stdin);
                    khoa[strcspn(khoa, "\n")] = 0;

                    SinhVien* sv = taoSinhVien(maSV, hoTen, gioiTinh, diemTB, khoa);
                    themSinhVienCuoi(&head, sv);
                }
                break;
            case 8:
                {
                    char maSV[10], hoTen[50], gioiTinh[10], khoa[20];
                    float diemTB;
                    printf("Nhap ma sinh vien: ");
                    fgets(maSV, 10, stdin);
                    maSV[strcspn(maSV, "\n")] = 0;

                    printf("Nhap ho ten: ");
                    fgets(hoTen, 50, stdin);
                    hoTen[strcspn(hoTen, "\n")] = 0;

                    printf("Nhap gioi tinh (Nam/Nu): ");
                    fgets(gioiTinh, 10, stdin);
                    gioiTinh[strcspn(gioiTinh, "\n")] = 0;

                    printf("Nhap diem trung binh: ");
                    scanf("%f", &diemTB);
                    getchar();

                    printf("Nhap khoa: ");
                    fgets(khoa, 20, stdin);
                    khoa[strcspn(khoa, "\n")] = 0;

                    SinhVien* sv = taoSinhVien(maSV, hoTen, gioiTinh, diemTB, khoa);
                    themSinhVienDau(&head, sv);
                }
                break;
            case 9:
                {
                    char maSV[10], hoTen[50], gioiTinh[10], khoa[20], maSVTruoc[10];
                    float diemTB;
                    printf("Nhap ma sinh vien truoc: ");
                    fgets(maSVTruoc, 10, stdin);
                    maSVTruoc[strcspn(maSVTruoc, "\n")] = 0;

                    printf("Nhap ma sinh vien: ");
                    fgets(maSV, 10, stdin);
                    maSV[strcspn(maSV, "\n")] = 0;

                    printf("Nhap ho ten: ");
                    fgets(hoTen, 50, stdin);
                    hoTen[strcspn(hoTen, "\n")] = 0;

                    printf("Nhap gioi tinh (Nam/Nu): ");
                    fgets(gioiTinh, 10, stdin);
                    gioiTinh[strcspn(gioiTinh, "\n")] = 0;

                    printf("Nhap diem trung binh: ");
                    scanf("%f", &diemTB);
                    getchar();

                    printf("Nhap khoa: ");
                    fgets(khoa, 20, stdin);
                    khoa[strcspn(khoa, "\n")] = 0;

                    SinhVien* sv = taoSinhVien(maSV, hoTen, gioiTinh, diemTB, khoa);
                    themSinhVienGiua(&head, sv, maSVTruoc);
                }
                break;
            case 10:
                {
                    char maSV[10];
                    printf("Nhap ma sinh vien can xoa: ");
                    fgets(maSV, 10, stdin);
                    maSV[strcspn(maSV, "\n")] = 0;
                    xoaSinhVien(&head, maSV);
                }
                break;
            case 11:
                sapXepSinhVien(&head);
                printf("Danh sach sinh vien sau khi sap xep:\n");
                xuatDanhSach(head);
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }
    } while (choice != 0);

    return 0;
}

