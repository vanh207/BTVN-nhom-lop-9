#include <stdio.h>

int main() {
    int i, n = 0;
    int point[100];
    char confirm = 'Y';
    int choice;

    while(confirm == 'Y' || confirm == 'y') {
        printf("\n------------MENU------------\n");
        printf("1. nhap danh sach diem\n");
        printf("2. hien thi diem\n");
        printf("3. hien thi diem cao,thap\n");
        printf("4. them diem\n");
        printf("5. xoa diem\n");
        printf("6. trung binh cong\n");
        printf("7. loc diem > 8\n");
        printf("8. thoat\n");
        printf("\n---------------------------\n");
        printf("nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: {
                printf("nhap so diem can nhap: ");
                scanf("%d", &n);
                if(n < 0 || n > 100) {
                    printf("so diem khong hop le!!!\n");
                    n = 0;
                    break;
                }
                for(i = 0; i < n; i++) {
                    printf("point[%d]: ", i);
                    scanf("%d", &point[i]);
                }
                break;
            }
            case 2: {
                if(n == 0) {
                    printf("khong co diem!\n");
                }
                for(i = 0; i < n; i++) {
                    printf("point[%d] = %d\n", i, point[i]);
                }
                break;
            }
            case 3: {
                if(n == 0) {
                    printf("khong co diem!\n");
                    break;
                }
                int max = point[0], min = point[0];
                for(i = 1; i < n; i++) {
                    if(point[i] > max) max = point[i];
                    if(point[i] < min) min = point[i];
                }
                printf("diem cao nhat: %d\n", max);
                printf("diem thap nhat: %d\n", min);
                break;
            }
            case 4: {
                if(n >= 100) {
                    printf("khong the them diem!\n");
                    break;
                }
                printf("nhap diem muon them: ");
                scanf("%d", &point[n]);
                n++;
                break;
            }
            case 5: {
                if(n == 0) {
                    printf("khong co diem de xoa!\n");
                    break;
                }
                int pos;
                printf("nhap vi tri muon xoa (0 -> %d): ", n-1);
                scanf("%d", &pos);
                if(pos < 0 || pos >= n) {
                    printf("vi tri khong hop le!\n");
                    break;
                }
                for(i = pos; i < n-1; i++) {
                    point[i] = point[i+1];
                }
                n--;
                break;
            }
            case 6: {
                if(n == 0) {
                    printf("khong co diem!\n");
                    break;
                }
                int sum = 0;
                for(i = 0; i < n; i++) {
                    sum += point[i];
                }
                printf("trung binh cong = %.2f\n", (float)sum/n);
                break;
            }
            case 7: {
                if(n == 0) {
                    printf("khong co diem!\n");
                    break;
                }
                int found = 0;
                printf("cac diem > 8: ");
                for(i = 0; i < n; i++) {
                    if(point[i] > 8) {
                        printf("cac diem >8 la point[%d] = %d \n", i, point[i]);
                        found = 1;
                    }
                }
                if(!found) printf("khong co diem nao > 8");
                printf("\n");
                break;
            }
            case 8: {
                return 0;
            }
            default:
                printf("vui long nhap lai lua chon!\n");
        }

        printf("Ban co muon tiep tuc (Y/N)? ");
        scanf(" %c", &confirm);
    }
}


