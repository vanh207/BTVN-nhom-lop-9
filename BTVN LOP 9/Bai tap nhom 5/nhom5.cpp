#include <stdio.h>
#define MAX 100

void nhapDanhSachDiem(float arr[], int *n) {
    printf("Nhap so luong mon hoc: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("Nhap diem mon %d: ", i + 1);
        scanf("%f", &arr[i]);
    }
}
void hienThiDanhSach(float arr[], int n) {
    if (n == 0) {
        printf("Danh sach diem rong!\n");
        return;
    }

    printf("Danh sach diem: ");
    for (int i = 0; i < n; i++) {
        printf("%.1f  ", arr[i]);
    }
    printf("\n");
}
void diemMaxMin(float arr[], int n) {
    if (n == 0) {
        printf("Chua co diem!\n");
        return;
    }

    float max = arr[0], min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }

    printf("Diem cao nhat: %.2f\n", max);
    printf("Diem thap nhat: %.2f\n", min);
}
int addPoint(float arr[], int n, float newPoint) {
    if (n >= MAX) {
        printf("Danh sach da day!\n");
        return n;
    }
    arr[n] = newPoint;
    return n + 1;
}
void xoaDiem(float arr[], int *n) {
    int deleteIndex;
    printf("Nhap vi tri muon xoa (0 -> %d): ", *n - 1);
    scanf("%d", &deleteIndex);

    if (deleteIndex < 0 || deleteIndex >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = deleteIndex; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;

    printf("Da xoa diem o vi tri %d\n", deleteIndex);
}
void trungBinhCong(float arr[], int n) {
    if (n == 0) {
        printf("Chua co diem nao!\n");
        return;
    }

    float sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];

    printf("Trung binh cong = %.2f\n", sum / n);
}
void diemTrenTamCham(float arr[], int n) {
    int found = 0;
    printf("Cac diem > 8.0 la: ");

    for (int i = 0; i < n; i++) {
        if (arr[i] > 8.0) {
            printf("%.2f  ", arr[i]);
            found = 1;
        }
    }

    if (!found)
        printf("Khong co diem nao > 8.0");

    printf("\n");
}


int main() {
    float arr[MAX];
    int n = 0;
    int choice;
    do {
        printf("\n================ MENU ================\n");
        printf("1. Nhap danh sach diem\n");// nguyen thi
        printf("2. Hien thi tat ca diem\n");//quoc trung
        printf("3. Hien thi diem cao nhat va thap nhat\n");//van anh
        printf("4. Them diem cho sinh vien\n");//hieu thanh
        printf("5. Xoa diem cua sinh vien\n");//viet anh
        printf("6. Tinh trung binh cong cac diem\n");//duc tu
        printf("7. Loc tat ca cac diem > 8.0\n");//tuan viet
        printf("8. Thoat\n");//phu tai
        printf("Moi ban chon: ");
        scanf("%d", &choice);
        switch (choice) {//phu tai
            case 1:
                nhapDanhSachDiem(arr, &n);
                break;
            case 2:
                hienThiDanhSach(arr, n);
                break;
            case 3:
                diemMaxMin(arr, n);
                break;
            case 4: {
                float newPoint;
                printf("Nhap diem can them: ");
                scanf("%f", &newPoint);

                if (newPoint < 0 || newPoint > 10) {
                    printf("Diem khong hop le!\n");
                } else {
                    n = addPoint(arr, n, newPoint);
                }
                break;
            }
            case 5:
                xoaDiem(arr, &n);
                break;
            case 6:
                trungBinhCong(arr, n);
                break;
            case 7:
                diemTrenTamCham(arr, n);
                break;
            case 8:
                printf("Thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 8);
    return 0;
}

