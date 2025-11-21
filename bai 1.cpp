#include<stdio.h>
#include<string.h>
typedef struct{
	char model[50];
	int year;
	float price;
	
}Car;
void nhap(Car *a){
	printf("Nhap thong tin cua xe.\n");
	printf("Nhap ten mau xe la: ");
	fgets(a->model,50,stdin);
	a->model[strcspn (a->model,"\n")]='\0';
	printf("Nhap nam san xuat cua xe la: ");
	scanf("%d",&a->year);
	getchar();
	printf("Nhap gia tin la: ");
	scanf("%f",&a->price);
	
}
void in(Car *a){
	printf("\n========== MY CAR ==========\n");
	printf("Ten xe la: %s\n",a->model);
	printf("Nam san xuat cua xe la: %d\n",a->year);
	printf("Tri gia xe la: %.2f\n",a->price);
}
int main(){
	Car a;
	nhap(&a);
	in(&a);
	
}

