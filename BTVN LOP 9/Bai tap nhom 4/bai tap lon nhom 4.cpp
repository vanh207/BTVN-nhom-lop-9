#include <stdio.h>

#define MAX 100

void nhapDiem(float a[], int *n) {
    printf("Nhap so luong mon: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("Diem mon %d: ", i + 1);
        scanf("%f", &a[i]);
    }
}

void hienThi(float a[], int n) {
    if (n == 0) {
        printf("Chua co diem!\n");
        return;
    }
    printf("Danh sach diem:\n");
    for (int i = 0; i < n; i++)
        printf("%.2f ", a[i]);
    printf("\n");
}

void diemMaxMin(float a[], int n) {
    if (n == 0) {
        printf("Chua co diem!\n");
        return;
    }
    float max = a[0], min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }
    printf("Diem cao nhat: %.2f\n", max);
    printf("Diem thap nhat: %.2f\n", min);
}

void themDiem(float a[], int *n) {
    if (*n >= MAX) {
        printf("Danh sach day!\n");
        return;
    }
    float x;
    printf("Nhap diem muon them: ");
    scanf("%f", &x);
    a[*n] = x;
    (*n)++;
}

void xoaDiem(float a[], int *n) {
    if (*n == 0) {
        printf("Khong co diem de xoa!\n");
        return;
    }

    int pos;
    printf("Nhap vi tri can xoa (1 -> %d): ", *n);
    scanf("%d", &pos);

    if (pos < 1 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = pos - 1; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;

    printf("Da xoa!\n");
}

void tinhTB(float a[], int n) {
    if (n == 0) {
        printf("Chua co diem!\n");
        return;
    }
    float sum = 0;
    for (int i = 0; i < n; i++)
        sum += a[i];

    printf("Diem trung binh: %.2f\n", sum / n);
}

void locDiem(float a[], int n) {
    printf("Cac diem >= 8.0:\n");
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] >= 8.0) {
            printf("%.2f ", a[i]);
            found = 1;
        }
    }
    if (!found) printf("Khong co diem nao!\n");
    else printf("\n");
}

int main() {
    float a[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n|==================== MENU ======================|\n");
        printf("|1. Nhap danh sach diem mon hoc                  |\n");
        printf("|2. Hien thi tat ca diem                         |\n");
        printf("|3. Hien thi diem cao nhat va thap nhat          |\n");
        printf("|4. Them diem                                    |\n");
        printf("|5. Xoa diem                                     |\n");
        printf("|6. Tinh trung binh cong cac diem                |\n");
        printf("|7. Loc tat ca cac diem >= 8.0                   |\n");
        printf("|8. Thoat                                        |\n");
        printf("|================================================|\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: nhapDiem(a, &n); break;
            case 2: hienThi(a, n); break;
            case 3: diemMaxMin(a, n); break;
            case 4: themDiem(a, &n); break;
            case 5: xoaDiem(a, &n); break;
            case 6: tinhTB(a, n); break;
            case 7: locDiem(a, n); break;
            case 8: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}
