#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/* ===========================
   RESET
   =========================== */
#define RESET   "\033[0m"

/* ===========================
   BASIC 16 COLORS (FOREGROUND)
   =========================== */
#define BLACK         "\033[30m"
#define RED           "\033[31m"
#define GREEN         "\033[32m"
#define YELLOW        "\033[33m"
#define BLUE          "\033[34m"
#define MAGENTA       "\033[35m"
#define CYAN          "\033[36m"
#define WHITE         "\033[37m"

#define BRIGHT_BLACK   "\033[90m"
#define BRIGHT_RED     "\033[91m"
#define BRIGHT_GREEN   "\033[92m"
#define BRIGHT_YELLOW  "\033[93m"
#define BRIGHT_BLUE    "\033[94m"
#define BRIGHT_MAGENTA "\033[95m"
#define BRIGHT_CYAN    "\033[96m"
#define BRIGHT_WHITE   "\033[97m"

#define MAX_TEN_DAI   100   // do dai toi da cua ten hoc sinh
 void filter_Points(float scoreList[], int size);
 float average_The_Points(float scoreList[], int size);
 int deleteScoreAtPosition(float scoreList[], int size);
 int addScoreAtPosition(float scoreList[], int size);
 int data_Entry_Check(int size);
 void show_Highest_And_lowest_Points(float arrPoint[], int length);
 int Enter_Student_Scores(char arr[100],float arrPoint[]);
 void display_Student_Scores(char arr[100], float arrPoint[], int length);
// khai bao ham ben tren de con biet lam nha !

// Phan lam bai cua B25DTCN244-Nguyen Tuan Hung
 int data_Entry_Check(int size){ // kiem tra de xem minh da nhap du lieu vao chua !
     if(size <= 0){
         return 0; //khi chua nhap diem chua cho di tiep
     }
     return 1; //da nhap diem thanh cong, co the su dung cac chuc nang khac
 }

// phan lam cua B25DTCN239 - Nguyen Minh Hien(Demon)
int Enter_Student_Scores(char arr[100],float arrPoint[]){
	int c, i, length;
	printf("%s\t\t\t---------------------Nhap so thong tin hoc sinh---------------------%s\n",BRIGHT_CYAN, RESET);
	while(c = getchar() != '\n' && c != EOF){} // xoa bao dau "\n"
	
	printf("%sNhap ten hoc sinh: %s", GREEN, RESET); 
	fgets(arr, MAX_TEN_DAI, stdin); // nhap ten hoc sinh
	arr[strcspn(arr, "\n")] = '\0'; // thay doi 
	printf("%s", BRIGHT_CYAN);
	printf("\t\t\t-----------------------Nhap diem cua hoc sinh-----------------------\n%s", RESET); // thong bao phai nhap diem cua hoc sinh 
	printf("%sNhap so luong can phai nhap diem vao: %s",RED , RESET);
	do {
    if (scanf("%d", &length) != 1) {
        printf("%sLoi ! Vui long nhap so nguyen duong: %s", RED, RESET);
		while(c = getchar() != '\n' && c != EOF){
		}
        length = -1; 
    } else if (length <= 0) {
        printf("%sLoi ! Vui long nhap so luong diem > 0: %s", RED, RESET);
    }
} while (length <= 0);
	printf("%s",BRIGHT_BLUE);
	for(i = 0 ; i < length; i++){
		printf("Nhap dem mon hoc thu %d: ", i+1);
		do{
			scanf("%f", &arrPoint[i]);
			if(arrPoint[i] < 0 || arrPoint[i]>10 ){
				printf("Loi ! Vui long nhap diem (0 -> 10): ");
			}
		}while(arrPoint[i] < 0 || arrPoint[i]>10 );
	}
	printf("%s", RESET);
	printf("%sThem Hoc Sinh Thanh Cong !%s", GREEN, RESET); // thong bao da nhap thanh cong 
	printf("\n\n");
	return length;
}
// phan lam cua B25DTCN239 - Nguyen Minh Hien(Demon)
void display_Student_Scores(char arr[100], float arrPoint[], int length){
	int i;
	printf("\n\n");
	printf("%s---------Danh sach diem cua sinh vien---------%s\n", BRIGHT_CYAN, RESET);
	printf("| %-20s: %-20s |\n", "Ten Hoc Sinh", arr);
    printf("--------------------------------------------------\n");
    printf("| %-20s:","Diem");
    for(i = 0 ; i < length; i++){
    	printf("  %.1f", arrPoint[i]);
	}
	printf("\n\n");
}


// Phan lam bai cua B25DTCN244 - Nguyen Tuan Hung
void show_Highest_And_lowest_Points(float arrPoint[], int length){
	int i;
	if(length <= 0){
		printf("%sKhong co diem de hien thi! %s\n", RED, RESET);
		return;
	}
	float max = arrPoint[0];
	float min = arrPoint[0];

	for ( i = 1; i < length; i++){
		if (arrPoint[i] > max){
			max = arrPoint[i];
		}
		if (arrPoint[i] < min){
			min = arrPoint[i];
		}
	}

	printf("%s------ Diem Cao Nhat & Thap Nhat ------%s\n", BRIGHT_CYAN, RESET);
    printf("Diem cao nhat: %s%.2f%s\n", GREEN, max, RESET);
    printf("Diem thap nhat: %s%.2f%s\n", RED, min, RESET);
    printf("\n\n");
}
/* ===========================================
   Nguyen Minh Hieu
   =========================================== */
int addScoreAtPosition(float scoreList[], int size) {
    int position, i, sure;
    float newScore;

    printf("%sMoi ban nhap vi tri muon them diem (0 -> %d): %s",BRIGHT_BLUE, size, RESET);
    scanf("%d", &position);

    if (position < 0 || position > size) {
        printf("%sVi tri nhap khong hop le!%s\n", RED, RESET);
        return size; 
    }
    do {
        printf("Nhap diem moi (0 -> 10): ");
        scanf("%f", &newScore);

        if (newScore < 0 || newScore > 10) {
            printf("%sLoi! Diem phai nam trong khoang 0 -> 10.%s\n", RED, RESET);
        }
    } while (newScore < 0 || newScore > 10);
	
	printf("%sBan co muon them hay khong ! (nhap 1 la Y, 0 la N): %s", GREEN, RESET);
	scanf("%d",&sure);
	// them validate cho chac cu 
	
	if(sure){
		for(i = size; i > position; i--) {
        scoreList[i] = scoreList[i - 1];
	    }
   		scoreList[position] = newScore;
    	printf("%sThem diem thanh cong tai vi tri %d !%s\n",GREEN, position, RESET);
	}else{
		printf("%sVui long nhap lai chi so ma ban muon xoa lai ! \n %s", RED, RESET);
		return size;
	}
	printf("\n\n");
    return size + 1;
}

// Le Quang Huy
int deleteScoreAtPosition(float scoreList[], int size) {
    int position, i;
	int sure;

    printf("%sNhap vi tri muon xoa (0 -> %d): %s",RED, size - 1, RESET);

    do{
    	scanf("%d", &position);
    	if (position < 0 || position >= size) {
        printf("%sVi tri khong hop le!\n Vui long nhap vi tri lai: %s", RED, RESET);
    	}
	}while(position < 0 || position >= size);
	
	printf("%sBan co muon xoa hay khong ! (nhap 1 la Y, 0 la N): %s", RED, RESET);
	scanf("%d",&sure);
	// them validate cho chac cu 
	if(sure){
		for (i = position; i < size - 1; i++) {
        scoreList[i] = scoreList[i + 1];
    	}
    	printf("%sXoa diem tai vi tri %d thanh cong !%s\n",GREEN,position, RESET);
	}else{
		printf("%sVui long nhap lai chi so ma ban muon xoa lai ! \n %s", RED, RESET);
		return size;
	}
    printf("\n\n");
    return size - 1;
}

// phan lam cua B25DTCN239 - Nguyen Minh Hien(Demon)
float average_The_Points(float scoreList[], int size){
	int i;
	float average = 0;
	for(i = 0; i < size; i++){
		average += scoreList[i];
	}
	
	return average/size;
}
// phan lam cua B25DTCN239 - Nguyen Minh Hien(Demon)
void filter_Points(float scoreList[], int size){
	int i;
	printf("%s \nCac so diem lon hon 8.0 la: %s",BRIGHT_BLUE, RESET);
	printf("%s", RED);
	for(i = 0; i < size; i++){
		if(scoreList[i] > 8.0){
			printf("   %.1f",scoreList[i] );
		}
	}
	printf("%s\n\n", RESET);
}


int main(){
	int choice;
	char listName[MAX_TEN_DAI]; // Mang ten 
	float listPoint[100];	//  Mang diem ( Mang se dung nhieu nhat ! )
	int size = 0;
	float averagePoint = 0;
do{
	printf("%s",BRIGHT_YELLOW);
	printf("\n\t\t\t++==============================MENU==============================++\n");
	printf("\t\t\t||%-64s||\n", "1. Nhap danh sach diem mon hoc");
	printf("\t\t\t||%-64s||\n", "2. Hien thi tat ca diem cua sinh vien");
	printf("\t\t\t||%-64s||\n", "3. Hien thi diem cao nhat va thap nhat");
	printf("\t\t\t||%-64s||\n", "4. Them diem cho hoc sinh");
	printf("\t\t\t||%-64s||\n", "5. Xoa diem cua sinh vien");
	printf("\t\t\t||%-64s||\n", "6. Tinh diem trung binh cong cac diem");
	printf("\t\t\t||%-64s||\n", "7. Loc tat ca cac diem > 8.0");
	printf("\t\t\t||%-64s||\n", "8. Thoat");
	printf("\t\t\t++================================================================++\n");
	printf("\t\t\t--------------------------Lua chon cua ban--------------------------\n\t\t\t%33s", " ");
	printf("%s", RESET);
	printf("%s",BRIGHT_MAGENTA );
	scanf("%d", &choice);
	printf("%s\n\n",RESET);
	switch(choice){
		case 1 :
				size = Enter_Student_Scores(listName, listPoint);
			break;
		case 2 :
			if(data_Entry_Check(size)){
				display_Student_Scores(listName, listPoint, size);
			}else{
				printf("%sVui long nhap diem truoc khi su dung chuc nang nay!%s\n", RED, RESET);
			}
			break;
		case 3 :
			show_Highest_And_lowest_Points(listPoint, size);
			break;
		case 4 :
			if(data_Entry_Check(size)){
				size = addScoreAtPosition(listPoint, size);
			}else{
				printf("%sVui long nhap diem truoc khi su dung chuc nang nay!%s\n", RED, RESET);
			}
            
			break;
		case 5 :
			if(data_Entry_Check(size)){ 
				size = deleteScoreAtPosition(listPoint, size);
			}else{
				printf("%sVui long nhap diem truoc khi su dung chuc nang nay!%s\n", RED, RESET);
			}
			break;
		case 6 :
			if(data_Entry_Check(size)){
				averagePoint = average_The_Points(listPoint, size);
				printf("%sVay diem trung binh cua sinh vien la: %.1f  %s\n\n", GREEN, averagePoint, RESET);
			}else{
				printf("%sVui long nhap diem truoc khi su dung chuc nang nay!%s\n", RED, RESET);
			}
			break;
		case 7 :
			if(data_Entry_Check(size)){
				filter_Points(listPoint, size);
			}else{
				printf("%sVui long nhap diem truoc khi su dung chuc nang nay!%s\n", RED, RESET);
			}
			break;
		case 8 : 
			exit(0);
		default :
			printf("%sVui long chon (1->8) ! \n%s", RED, RESET);
	}
}while(1);
	return 0;
}
