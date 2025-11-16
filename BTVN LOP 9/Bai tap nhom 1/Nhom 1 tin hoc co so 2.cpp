//Nhung ban tham gia lam bai: Pham Quoc Anh, Nguyen Duc Anh, Luu Manh Cuong, Tran Huy Dat, Phung Minh Cong, Trinh Hoang Anh


#include <stdio.h>


#define MAX 100
//Case 1
int nhapDiem(float a[]) {
    int n;
    printf("Nhap so mon hoc: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        printf("Diem %d: ", i + 1);
        scanf("%f", &a[i]);
    }

    return n;
}
//Case 2
void hienThi(float a[], int n) {
    if(n == 0) {
        printf("Chua co diem!\n");
        return;
    }

    printf("Danh sach diem: ");
    for(int i = 0; i < n; i++)
        printf("%.2f ", a[i]);
    printf("\n");
}
//Case 3
void maxMin(float a[], int n) {
    if(n == 0) {
        printf("Chua co diem!\n");
        return;
    }

    float max = a[0], min = a[0];

    for(int i = 1; i < n; i++) {
        if(a[i] > max) max = a[i];
        if(a[i] < min) min = a[i];
    }

    printf("Diem cao nhat: %.1f\n", max);
    printf("Diem thap nhat: %.1f\n", min);
}
//Case 4
int themDiem(float a[], int n) {
    float diem;
    printf("Nhap diem muon them: ");
    scanf("%f", &diem);

    a[n] = diem;
    n++;

    printf("Them thanh cong!\n");
    return n;
}
//Case 5

int xoaDiem(float a[], int n) {
    if(n == 0) {
        printf("Danh sach rong, khong the xoa!\n");
        return n;
    }

    int vitri;
    printf("Nhap vi tri can xoa (0-%d): ", n - 1);
    scanf("%d", &vitri);

    if(vitri < 0 || vitri >= n) {
        printf("Vi tri khong hop le!\n");
        return n;
    }

    for(int i = vitri; i < n - 1; i++)
        a[i] = a[i + 1];

    n--;

    printf("Xoa thanh cong!\n");
    return n;
}
//Case 6
void tinhTrungBinh(float a[], int n) {
    if(n == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    float sum = 0;
    for(int i = 0; i < n; i++)
        sum += a[i];

    printf("Trung binh diem: %.1f\n", sum / n);
}
//Case 7
void locDiem(float a[], int n) {
    int found = 0;
    printf("Cac diem > 8.0: ");

    for(int i = 0; i < n; i++) {
        if(a[i] > 8.0) {
            printf("%.1f ", a[i]);
            found = 1;
        }
    }

    if(!found) printf("Khong co diem nao > 8.0");
    printf("\n");
}

int main() {
    float a[MAX];
    int n = 0;
    int choice;

    do {
        printf("Chuong trinh quan ly diem thi cua 1 sien vien\n");
        printf("+---------------------MENU----------------------+\n");
        printf("|1. Nhap danh sach diem mon hoc                 |\n");
        printf("|2. Hien thi tat ca diem cua sinh vi            |\n");
        printf("|3. Hien thi diem cao nhat va thap nhat         |\n");
        printf("|4. Them diem cho xinh vien                     |\n");
        printf("|5. Xoa diem cua sinh vien                      |\n");
        printf("|6. Tinh trung binh cong cac diem               |\n");
        printf("|7. Loc tat ca ca diem > 8.0                    |\n");
        printf("|8. Thoat                                       |\n");
        printf("+-----------------------------------------------+\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d",&choice);
        
        switch(choice) {
            case 1: n = nhapDiem(a); break;
            case 2: hienThi(a, n); break;
            case 3: maxMin(a, n); break;
            case 4: n = themDiem(a, n); break;
            case 5: n = xoaDiem(a, n); break;
            case 6: tinhTrungBinh(a, n); break;
            case 7: locDiem(a, n); break;
            case 8: printf("Thoat chuong trinh...\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }

    } while(choice != 8);

    return 0;
}

