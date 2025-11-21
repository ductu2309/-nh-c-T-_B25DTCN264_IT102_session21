#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct{
    int id;
    char name[100];
    char tacgia[30];
    char couldType[50];
    float money;
} book;

void nhap(book a[], int *n){
    printf("Nhap so luong sach la: ");
    scanf("%d", n);
    getchar();

    for(int i = 0; i < *n; i++){
        a[i].id = i + 1;
        printf("\nThong tin sach thu %d:\n", i + 1);

        printf("Nhap ten sach: ");
        fgets(a[i].name, 100, stdin);
        a[i].name[strcspn(a[i].name, "\n")] = '\0';

        printf("Nhap ten tac gia: ");
        fgets(a[i].tacgia, 30, stdin);
        a[i].tacgia[strcspn(a[i].tacgia, "\n")] = '\0';

        printf("Nhap the loai sach: ");
        fgets(a[i].couldType, 50, stdin);
        a[i].couldType[strcspn(a[i].couldType, "\n")] = '\0';

        printf("Nhap gia tien: ");
        scanf("%f", &a[i].money);
        getchar();
    }
}

void in(book a[], int n){
    printf("\n============== Danh sach sach ==============\n");
    for(int i = 0; i < n; i++){
        printf("\nSach thu %d:\n", i + 1);
        printf("Ma sach la: %d\n", a[i].id);
        printf("Ten sach la: %s\n", a[i].name);
        printf("Tac gia la: %s\n", a[i].tacgia);
        printf("The loai la: %s\n", a[i].couldType);
        printf("Gia tien: %.2f\n", a[i].money);
    }
}
void erase(book a[], int *n){
	int eraseId;
	printf("Nhap vi tri can xoa (1-%d) la: ",*n);
	scanf("%d",&eraseId);
	getchar();
	if(eraseId<1||eraseId>*n){
		printf("Thong bao loi. Vui long nhap 1-%d !!!",*n);
		return ;
	}
	for(int i=eraseId-1;i<*n-1;i++){
		a[i]=a[i+1];
		a[i].id = i+1;
	}
	*n--;
	printf("\nDa xoa sach  co ma ID = %d\n", eraseId);
}
void capNhatSach(book a[], int n){
    int updateId;
    printf("Nhap ma sach muon cap nhat (1-%d): ", n);
    scanf("%d", &updateId);
    getchar();

    if(updateId < 1 || updateId > n){
        printf("Ma sach khong hop le!\n");
        return;
    }

    a[updateId - 1].id = updateId;

    printf("Nhap thong tin moi cho sach co ID = %d:\n", updateId);

    printf("Nhap ten sach: ");
    fgets(a[updateId - 1].name, 100, stdin);
    a[updateId - 1].name[strcspn(a[updateId - 1].name, "\n")] = '\0';

    printf("Nhap ten tac gia: ");
    fgets(a[updateId - 1].tacgia, 30, stdin);
    a[updateId - 1].tacgia[strcspn(a[updateId - 1].tacgia, "\n")] = '\0';

    printf("Nhap the loai: ");
    fgets(a[updateId - 1].couldType, 50, stdin);
    a[updateId - 1].couldType[strcspn(a[updateId - 1].couldType, "\n")] = '\0';

    printf("Nhap gia tien: ");
    scanf("%f", &a[updateId - 1].money);
    getchar();

    printf("Cap nhat sach thanh cong!\n");
}
void sapxep1(book a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ( a[i].money > a[j].money  ){
		           
               book temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
        printf("Sap xep tang dan: ");
        in(a,n);
    }
}
void sapxep2(book a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ( a[i].money < a[j].money  ){
		           
               book temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
        printf("Sap xep giam dan la: ");
        in(a,n);
    }
}
void timKiem(book a[], int n){
    char m[50];
    getchar();
    printf("\nNhap ten sach can tim: ");
    fgets(m, 50, stdin);
    m[strcspn(m, "\n")] = '\0';

    int flag = 0;
    for(int i = 0; i < n; i++){
        if(strcmp(m, a[i].name) == 0){
            printf("\nDa tim thay sach:\n");
            printf("Ma sach: %d\n", a[i].id);
            printf("Ten sach: %s\n", a[i].name);
            printf("Tac gia: %s\n", a[i].tacgia);
            printf("The loai: %s\n", a[i].couldType);
            printf("Gia tien: %.2f\n", a[i].money);
            flag = 1;
            break;
        }
    }
    if(!flag){
        printf("Khong tim thay sach '%s' !!!\n", m);
    }
}




int main(){
    int choose;
    book a[100]; 
    int n = 0;
    int pos;
    int type;

    while(1){
        printf("\n=================== MENU ===================\n");
		printf("1. Nhap so luong va thong tin.\n");
		printf("2. Hien thi thong tin sach.\n");
		printf("3. Them sach vao vi tri.\n");
		printf("4. Xoa sach theo ma.\n");
		printf("5. Cap nhat thong tin sach theo ma sach.\n");
		printf("6. Sap xep sach theo gia.\n");
		printf("7. Tim kiem theo ten sach.\n");
		printf("8. Thoat.\n");
		printf("\nXin moi chon: ");
		scanf("%d",&choose);

        switch(choose){
            case 1:
                nhap(a, &n);
                break;

            case 2:
                in(a, n);
                break;

            case 3:{
                printf("Nhap vi tri muon them (1 - %d): ", n + 1);
                scanf("%d", &pos);
                getchar();

                if(pos < 1 || pos > n + 1){
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for(int i = n; i >= pos; i--){
                    a[i] = a[i - 1];
                    a[i].id = i + 1;
                }

                a[pos - 1].id = pos;

                printf("Nhap thong tin sach moi:\n");

                printf("Nhap ten sach: ");
                fgets(a[pos - 1].name, 100, stdin);
                a[pos - 1].name[strcspn(a[pos - 1].name, "\n")] = '\0';

                printf("Nhap ten tac gia: ");
                fgets(a[pos - 1].tacgia, 30, stdin);
                a[pos - 1].tacgia[strcspn(a[pos - 1].tacgia, "\n")] = '\0';

                printf("Nhap the loai: ");
                fgets(a[pos - 1].couldType, 50, stdin);
                a[pos - 1].couldType[strcspn(a[pos - 1].couldType, "\n")] = '\0';

                printf("Nhap gia tien: ");
                scanf("%f", &a[pos - 1].money);
                getchar();

                n++;
                printf("Them sach thanh cong!\n");
                break;
            }
            case 4:{
            	erase(a,&n);
				break;
			}
			case 5:{
				capNhatSach(a,n);
				break;
			}
			case 6:{
				printf("\n1. giam dan theo gia");
				printf("\n2. tang dan theo gia");
				printf("\nXin moi chon: ");
				scanf("%d",&type);
				switch(type){
					case 1:{
						sapxep1(a,n);
						break;
					}
					case 2:{
						sapxep2(a,n);
						break;
					}
					default:{
						printf("lua chon khong hop le");
						break;
					}
				}
				break;
			}
			case 7:{
				timKiem(a,n);
				break;
			}

            case 8:{
            	printf("Chuong trinh ket thuc!!!");
            	exit (0);
				break;
			}
                

            default:
                printf("Lua chon khong hop le!\n");
        }
    }
    return 0;
}

