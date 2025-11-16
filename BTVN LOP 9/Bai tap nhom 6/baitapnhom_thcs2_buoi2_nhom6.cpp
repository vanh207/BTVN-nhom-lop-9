#include <stdio.h>

float a[100];
int n = 0;

void nhapDiem() {
    int i;
    printf("Nhap so luong mon hoc: ");
    scanf("%d", &n);
    if (n < 0) n = 0;
    if (n > 100) n = 100;
    for (i = 0; i < n; i++) {
        printf("Diem mon thu %d: ", i + 1);
        scanf("%f", &a[i]);
    }
}

void hienThiDiem() {
    int i;
    if (n == 0) {
        printf("Chua co du lieu diem!\n");
        return;
    }
    printf("Tat ca diem cua sinh vien:\n");
    for (i = 0; i < n; i++) {
        printf("Mon %d: %.2f\n", i + 1, a[i]);
    }
}

void diemMaxMin() {
    int i;
    float max, min;
    if (n == 0) {
        printf("Chua co du lieu diem!\n");
        return;
    }
    max = a[0];
    min = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }
    printf("Diem cao nhat: %.2f\n", max);
    printf("Diem thap nhat: %.2f\n", min);
}

void themDiem() {
    float diem;
    if (n >= 100) {
        printf("Danh sach da day, khong the them!\n");
        return;
    }
    printf("Nhap diem can them: ");
    scanf("%f", &diem);
    a[n] = diem;
    n++;
    printf("Da them diem thanh cong.\n");
}

void xoaDiem() {
    int pos, i;
    if (n == 0) {
        printf("Chua co du lieu diem!\n");
        return;
    }
    printf("Nhap vi tri diem muon xoa (1..%d): ", n);
    scanf("%d", &pos);
    if (pos < 1 || pos > n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (i = pos - 1; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    n--;
    printf("Da xoa diem o vi tri %d.\n", pos);
}

void tinhTrungBinh() {
    int i;
    float sum = 0;
    if (n == 0) {
        printf("Chua co du lieu diem!\n");
        return;
    }
    for (i = 0; i < n; i++) {
        sum += a[i];
    }
    printf("Trung binh cong cac diem: %.2f\n", sum / n);
}

void locDiemLonHon8() {
    int i, found = 0;
    if (n == 0) {
        printf("Chua co du lieu diem!\n");
        return;
    }
    printf("Cac diem > 8.0:\n");
    for (i = 0; i < n; i++) {
        if (a[i] > 8.0f) {
            printf("Mon %d: %.2f\n", i + 1, a[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong co diem nao > 8.0\n");
    }
}

int main() {
    int choice;
    int isEntered = 0;

    do {
        printf("\n\x1b[36m+===========================================+\n");
        printf("|        CHUONG TRINH QUAN LY DIEM         |\n");
        printf("+-------------------------------------------+\x1b[0m\n");
        printf("\x1b[33m| 1.\x1b[0m Nhap danh sach diem mon hoc           |\n");
        printf("\x1b[33m| 2.\x1b[0m Hien thi tat ca diem cua sinh vien    |\n");
        printf("\x1b[33m| 3.\x1b[0m Hien thi diem cao nhat va thap nhat   |\n");
        printf("\x1b[33m| 4.\x1b[0m Them diem cho sinh vien               |\n");
        printf("\x1b[33m| 5.\x1b[0m Xoa diem cua sinh vien                |\n");
		printf("\x1b[33m| 6.\x1b[0m Tinh trung binh cong cac diem         |\n");
        printf("\x1b[33m| 7.\x1b[0m Loc tat ca cac diem > 8.0             |\n");
        printf("\x1b[31m| 8. Thoat                                 |\x1b[0m\n");
        printf("\x1b[36m+===========================================+\x1b[0m\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            nhapDiem();
            isEntered = 1;
            break;
        case 2:
            if (!isEntered) {
                printf("Chua co du lieu diem! Hay chon 1 de nhap truoc.\n");
            } else {
                hienThiDiem();
            }
            break;
        case 3:
            if (!isEntered) {
                printf("Chua co du lieu diem! Hay chon 1 de nhap truoc.\n");
            } else {
                diemMaxMin();
            }
            break;
        case 4:
            if (!isEntered) {
                printf("Chua co du lieu diem! Hay chon 1 de nhap truoc.\n");
            } else {
                themDiem();
            }
            break;
        case 5:
            if (!isEntered) {
                printf("Chua co du lieu diem! Hay chon 1 de nhap truoc.\n");
            } else {
                xoaDiem();
            }
            break;
        case 6:
            if (!isEntered) {
                printf("Chua co du lieu diem! Hay chon 1 de nhap truoc.\n");
            } else {
                tinhTrungBinh();
            }
            break;
        case 7:
            if (!isEntered) {
                printf("Chua co du lieu diem! Hay chon 1 de nhap truoc.\n");
            } else {
                locDiemLonHon8();
            }
            break;
        case 8:
            printf("Thoat chuong trinh.\n");
            break;
        default:
            printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}
