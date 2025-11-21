#include<stdio.h>
#include<string.h>
typedef struct{
	char name[50];
	float price;
	int quantity;
	
}Product;
void nhap(Product *a){
	for(int i=0;i<2;i++){
		printf("\nThong tin san pham %d la: \n",i+1);
		printf("\nNhap ten san pham la: ");
		fgets(a[i].name,50,stdin);
		a[i].name[strcspn(a[i].name,"\n")]='\0';
		printf("Nhap gia tien cua san pham la: ");
		scanf("%f",&a[i].price);
		printf("Nhap so luong san pham la: ");
		scanf("%d",&a[i].quantity);
		getchar();
	}
}
void tinhTong(Product *a) {
	float sum =0;
	for(int i=0;i<2;i++){
		float x=a[i].price * a[i].quantity;
		sum+=x;
	}
	printf("Tong cac san pham la: %.2f\n",sum);
}

int main(){
	Product a[5];
	
	nhap(a);
	tinhTong(a);
}
