#include<stdio.h>
#include<string.h>
typedef struct{
	char street[100];
	char cty[50];
	int zip;
	
}Address;
typedef struct{
	char name[50];
	int age;
	Address addr;
}Person;
void person1(Person *a){
	printf("nhap ten cua nguoi dung la: ");
	fgets(a->name,50,stdin);
	a->name[strcspn(a->name,"\n")]='\0';
	printf("Nhap tuoi cua nguoi dung la: ");
	scanf("%d",&a->age);
	getchar();
	printf("Nhap ten duong la: ");
	fgets(a->addr.street,100,stdin);
	a->addr.street[strcspn(a->addr.street,"\n")]='\0';
	printf("Nhap ten thanh pho la: ");
	fgets(a->addr.cty,50,stdin);
	a->addr.cty[strcspn(a->addr.cty,"\n")]='\0';
	printf("Nhap ma buu dien la: ");
	scanf("%d",&a->addr.zip);
	getchar();
}
void in(Person *a){
	printf("\n============= Thong tin =============\n");
	printf("Ten nguoi dung la: %s\n",a->name);
	printf("Tuoi nguoi dung la: %d\n",a->age);
	printf("\n============= Dia chi =============\n");
	printf("Ten duong la: %s\n",a->addr.street);
	printf("Ten thanh pho la: %s\n",a->addr.cty);
	printf("Ma buu dien la: %d\n",a->addr.zip);
}
int main(){
	Person a;
	person1(&a);
	in(&a);
	return 0;
}
