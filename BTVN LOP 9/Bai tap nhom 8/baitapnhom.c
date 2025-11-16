#include <stdio.h>
int main() {
    int n = 0;        
    float a[100];       
    int choice;
    do {
        printf("\n================ MENU ================\n");
        printf("1. Nhap danh sach diem mon hoc\n");
        printf("2. Hien thi tat ca diem cua sinh vien\n");
        printf("3. Hien thi diem cao nhat va thap nhat\n");
        printf("4. Them diem cho sinh vien\n");
        printf("5. Xoa diem cua sinh vien\n");
        printf("6. Tinh trung binh cong cac diem\n");
        printf("7. Loc tat ca cac diem > 8.0\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        switch (choice) {
        case 1:
            printf("Nhap so luong diem: ");
            scanf("%d", &n);
            int i;
			for (i = 0; i < n; i++) {
                printf("Nhap diem thu %d: ", i + 1);
                scanf("%f", &a[i]);
            }
            break;
        case 2:
            if (n == 0) {
                printf("Chua co diem!\n");
                break;
            }
            printf("Danh sach diem: ");
			for (i = 0; i < n; i++)
                printf("%.2f ", a[i]);
            printf("\n");
            break;
        case 3:
            if (n == 0) {
                printf("Chua co diem!\n");
                break;
            }
            float max, min;
            max = min = a[0];
            for (i = 1; i < n; i++) {
                if (a[i] > max) max = a[i];
                if (a[i] < min) min = a[i];
            }
            printf("Diem cao nhat: %.2f\n", max);
            printf("Diem thap nhat: %.2f\n", min);
            break;
        case 4:
            printf("Nhap diem muon them: ");
            scanf("%f", &a[n]);
            n++;
            printf("Da them diem!\n");
            break;
        case 5: {
            if (n == 0) {
                printf("Khong co diem de xoa!\n");
                break;
            }
            int vt;
            printf("Nhap vi tri muon xoa (1 -> %d): ", n);
            scanf("%d", &vt);
            vt--;
            if (vt < 0 || vt >= n) {
                printf("Vi tri khong hop le!\n");
                break;
            }
            for (i = vt; i < n - 1; i++)
                a[i] = a[i + 1];
            n--;
            printf("Da xoa diem!\n");
            break;
        }
        case 6: {
            if (n == 0) {
                printf("Chua co diem!\n");
                break;
            }
            float sum = 0;
            for (i = 0; i < n; i++)
                sum += a[i];
            printf("Diem trung binh: %.2f\n", sum / n);
            break;
        }
        case 7:
            if (n == 0) {
                printf("Chua co diem!\n");
                break;
            }
            printf("Cac diem > 8.0: ");
            for (i = 0; i < n; i++)
                if (a[i] > 8.0)
                    printf("%.2f ", a[i]);
            printf("\n");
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

