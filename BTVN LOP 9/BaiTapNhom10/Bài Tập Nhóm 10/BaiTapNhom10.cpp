#include <stdio.h>
#define MAX 100
int main() {
    float a[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n---------- MENU ----------\n");
        printf("1. Nhap danh sach diem\n");
        printf("2. Hien thi tat ca diem\n");
        printf("3. Diem cao nhat & thap nhat\n");
        printf("4. Them diem\n");
        printf("5. Xoa diem\n");
        printf("6. Tinh trung binh\n");
        printf("7. Loc diem > 8.0\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        if(choice == 1) {
            printf("Nhap so mon hoc: ");
            scanf("%d", &n);
            for(int i = 0; i < n; i++) {
                printf("Nhap diem mon %d: ", i + 1);
                scanf("%f", &a[i]);
            }
        }

        else if(choice == 2) {
            if(n == 0) { printf("Chua co diem!\n"); }
            else {
                printf("Danh sach diem: ");
                for(int i = 0; i < n; i++) printf("%.2f ", a[i]);
                printf("\n");
            }
        }

        else if(choice == 3) {
            if(n == 0) printf("Chua co diem!\n");
            else {
                float max = a[0], min = a[0];
                for(int i = 1; i < n; i++) {
                    if(a[i] > max) max = a[i];
                    if(a[i] < min) min = a[i];
                }
                printf("Diem cao nhat: %.2f\n", max);
                printf("Diem thap nhat: %.2f\n", min);
            }
        }

        else if(choice == 4) {
            float x;
            printf("Nhap diem muon them: ");
            scanf("%f", &x);
            a[n] = x;
            n++;
        }

        else if(choice == 5) {
            if(n == 0) printf("Khong co diem de xoa!\n");
            else {
                int pos;
                printf("Nhap vi tri can xoa (1 -> %d): ", n);
                scanf("%d", &pos);
                pos--;
                if(pos < 0 || pos >= n) printf("Vi tri khong hop le!\n");
                else {
                    for(int i = pos; i < n - 1; i++) a[i] = a[i + 1];
                    n--;
                }
            }
        }

        else if(choice == 6) {
            if(n == 0) printf("Chua co diem!\n");
            else {
                float sum = 0;
                for(int i = 0; i < n; i++) sum += a[i];
                printf("Diem trung binh: %.2f\n", sum / n);
            }
        }

        else if(choice == 7) {
            int found = 0;
            printf("Cac diem > 8.0: ");
            for(int i = 0; i < n; i++) {
                if(a[i] > 8.0) {
                    printf("%.2f ", a[i]);
                    found = 1;
                }
            }
            if(!found) printf("Khong co diem nao > 8.0");
            printf("\n");
        }

        else if(choice == 8) {
            printf("Thoat...\n");
        }

        else {
            printf("Lua chon khong hop le!\n");
        }

    } while(choice != 8);

    return 0;
}

