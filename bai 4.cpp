#include<stdio.h>
#include<string.h>
typedef struct{
	char tile[100];
	char author[50];
	float price;
}book;

void nhap(book *a) {
    for(int i = 0; i < 3; i++) {
        printf("\nNhap thong tin sach thu %d:\n", i + 1);

        printf("Nhap ten sach: ");
        fgets(a[i].tile, sizeof(a[i].tile), stdin);
        a[i].tile[strcspn(a[i].tile, "\n")] = '\0';

        printf("Nhap ten tac gia: ");
        fgets(a[i].author, sizeof(a[i].author), stdin);
        a[i].author[strcspn(a[i].author, "\n")] = '\0';

        printf("Nhap gia sach: ");
        scanf("%f", &a[i].price);
        getchar(); 
    }
}

void xuat(book *a) {
    printf("\n===== DANH SACH SACH =====\n");
    for(int i = 0; i < 3; i++) {
        printf("\nSach %d:\n", i + 1);
        printf("Ten sach: %s\n", a[i].tile);
        printf("Tac gia: %s\n", a[i].author);
        printf("Gia: %.2f\n", a[i].price);
    }
}

int main() {
    book a[3];

    nhap(a);
    xuat(a);

    return 0;
}


