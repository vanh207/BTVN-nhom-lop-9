#include <stdio.h>

#define MAX 100

void nhapDiem(float a[], int *n) {
    printf("Nhap so luong diem: ");
    scanf("%d", n);
	int i;
    for (i = 0; i < *n; i++) {
        printf("Diem %d: ", i + 1);
        scanf("%f", &a[i]);
    }
}

void hienThi(float a[], int n) {
    if (n == 0) {
        printf("Khong co diem nao!\n");
        return;
    }
	int i;
    printf("Danh sach diem:\n");
    for (i = 0; i < n; i++) {
        printf("%.2f  ", a[i]);
    }
    printf("\n");
}

void maxMin(float a[], int n) {
    if (n == 0) {
        printf("Khong co diem!\n");
        return;
    }

    float max = a[0], min = a[0];
	int i;
    for (i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }

    printf("Diem cao nhat: %.2f\n", max);
    printf("Diem thap nhat: %.2f\n", min);
}

void themDiem(float a[], int *n) {
    if (*n >= MAX) {
        printf("Danh sach day, khong the them!\n");
        return;
    }

    float diem;
    printf("Nhap diem can them: ");
    scanf("%f", &diem);

    a[*n] = diem;
    (*n)++;

    printf("Da them diem thanh cong!\n");
}

void xoaDiem(float a[], int *n) {
    if (*n == 0) {
        printf("Khong co diem de xoa!\n");
        return;
    }

    int pos;
    printf("Nhap vi tri diem muon xoa (1 -> %d): ", *n);
    scanf("%d", &pos);

    if (pos < 1 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
	int i;
    for (i = pos - 1; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;

    printf("Da xoa thanh cong!\n");
}

void tinhTrungBinh(float a[], int n) {
    if (n == 0) {
        printf("Khong co diem!\n");
        return;
    }
	int i;
    float sum = 0;
    for (i = 0; i < n; i++) sum += a[i];

    printf("Trung binh cong = %.2f\n", sum / n);
}

void locDiemLonHon8(float a[], int n) {
    printf("Cac diem > 8.0:\n");
    int found = 0;
	int i;
    for (i = 0; i < n; i++) {
        if (a[i] > 8.0) {
            printf("%.2f  ", a[i]);
            found = 1;
        }
    }

    if (!found) printf("Khong co diem nao > 8.0!");
    printf("\n");
}

int main() {
    float a[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap danh sach diem\n");
        printf("2. Hien thi tat ca diem\n");
        printf("3. Hien thi diem cao nhat va thap nhat\n");
        printf("4. Them diem cho sinh vien\n");
        printf("5. Xoa diem cua sinh vien\n");
        printf("6. Tinh trung binh cong cac diem\n");
        printf("7. Loc tat ca cac diem > 8.0\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: nhapDiem(a, &n); break;
            case 2: hienThi(a, n); break;
            case 3: maxMin(a, n); break;
            case 4: themDiem(a, &n); break;
            case 5: xoaDiem(a, &n); break;
            case 6: tinhTrungBinh(a, n); break;
            case 7: locDiemLonHon8(a, n); break;
            case 8:
printf("Tam biet!\n"); 
                break;
            default: 
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 8);

    return 0;
}

