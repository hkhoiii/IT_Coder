#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Ð?nh nghia ki?u d? li?u Hàng hóa
typedef struct HangHoa {
    char maHang[20];
    char tenHang[50];
    char tenNguoiGui[50];
    float giaTien;
    float trongLuong;
    struct HangHoa *next;
} HangHoa;

// Hàm nh?p thông tin hàng hóa
void nhapHangHoa(HangHoa **head) {
    HangHoa *newHangHoa = (HangHoa *)malloc(sizeof(HangHoa));
    printf("Nhap ma hang: ");
    scanf("%s", newHangHoa->maHang);
    printf("Nhap ten hang: ");
    scanf(" %[^\n]%*c", newHangHoa->tenHang);  // Ð?c chu?i có kho?ng tr?ng
    printf("Nhap ten nguoi gui: ");
    scanf(" %[^\n]%*c", newHangHoa->tenNguoiGui);  // Ð?c chu?i có kho?ng tr?ng
    printf("Nhap gia tien: ");
    scanf("%f", &newHangHoa->giaTien);
    printf("Nhap trong luong: ");
    scanf("%f", &newHangHoa->trongLuong);

    newHangHoa->next = *head;
    *head = newHangHoa;
}

// Hàm xu?t danh sách hàng hóa
void xuatHangHoa(HangHoa *head) {
    if (head == NULL) {
        printf("Danh sach rong.\n");
        return;
    }
    HangHoa *temp = head;
    while (temp != NULL) {
        printf("Ma hang: %s\n", temp->maHang);
        printf("Ten hang: %s\n", temp->tenHang);
        printf("Ten nguoi gui: %s\n", temp->tenNguoiGui);
        printf("Gia tien: %.2f\n", temp->giaTien);
        printf("Trong luong: %.2f\n", temp->trongLuong);
        printf("-----------------------\n");
        temp = temp->next;
    }
}

// Hàm s?p x?p danh sách hàng hóa theo mã hàng
void sapXepTheoMa(HangHoa *head) {
    if (head == NULL) return;
    HangHoa *i, *j;
    HangHoa temp;
    for (i = head; i != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (strcmp(i->maHang, j->maHang) > 0) {
                temp = *i;
                *i = *j;
                *j = temp;
            }
        }
    }
}

// Hàm tính giá tr? hàng hóa
float tinhGiaTri(HangHoa *head) {
    float giaTri = 0;
    HangHoa *temp = head;
    while (temp != NULL) {
        giaTri += temp->giaTien;
        temp = temp->next;
    }
    return giaTri;
}

// Hàm d?m s? lu?ng hàng hóa có tr?ng lu?ng l?n nh?t
int demHangHoaTrongLuongMax(HangHoa *head) {
    if (head == NULL) return 0;

    HangHoa *temp = head;
    float trongLuongMax = temp->trongLuong;
    int dem = 0;

    while (temp != NULL) {
        if (temp->trongLuong > trongLuongMax) {
            trongLuongMax = temp->trongLuong;
            dem = 1;
        } else if (temp->trongLuong == trongLuongMax) {
            dem++;
        }
        temp = temp->next;
    }
    return dem;
}

// Hàm tìm hàng hóa theo tên ngu?i g?i
void timHangHoaTheoNguoiGui(HangHoa *head, char *tenNguoiGui) {
    HangHoa *temp = head;
    int found = 0;
    while (temp != NULL) {
        if (strcmp(temp->tenNguoiGui, tenNguoiGui) == 0) {
            printf("Ma hang: %s\n", temp->maHang);
            printf("Ten hang: %s\n", temp->tenHang);
            printf("Gia tien: %.2f\n", temp->giaTien);
            printf("Trong luong: %.2f\n", temp->trongLuong);
            printf("-----------------------\n");
            found = 1;
        }
        temp = temp->next;
    }
    if (!found) {
        printf("Khong tim thay hang hoa cua nguoi gui '%s'.\n", tenNguoiGui);
    }
}

int main() {
    HangHoa *head = NULL;
    int luaChon;
    char tenNguoiGui[50];

    do {
        printf("\n1. Nhap hang hoa\n");
        printf("2. Xuat danh sach hang hoa\n");
        printf("3. Sap xep hang hoa theo ma\n");
        printf("4. Tinh gia tri hang hoa\n");
        printf("5. Dem so luong hang hoa co trong luong lon nhat\n");
        printf("6. Tim hang hoa theo ten nguoi gui\n");
        printf("0. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                nhapHangHoa(&head);
                break;
            case 2:
                xuatHangHoa(head);
                break;
            case 3:
                sapXepTheoMa(head);
                printf("Danh sach sau khi sap xep:\n");
                xuatHangHoa(head);
                break;
            case 4:
                printf("Gia tri hang hoa: %.2f\n", tinhGiaTri(head));
                break;
            case 5:
                printf("So luong hang hoa co trong luong lon nhat: %d\n", demHangHoaTrongLuongMax(head));
                break;
            case 6:
                printf("Nhap ten nguoi gui: ");
                scanf(" %[^\n]%*c", tenNguoiGui);
                timHangHoaTheoNguoiGui(head, tenNguoiGui);
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Chuc nang khong hop le.\n");
        }
    } while (luaChon != 0);

    return 0;
}

