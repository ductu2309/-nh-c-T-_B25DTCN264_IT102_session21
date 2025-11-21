#include<stdio.h>
#include<string.h>
typedef struct{
	char name[40];
	int age;
	float grade;
	
}student1;
void nhap(student1 *a){
	printf("\n========== Thong tin sinh vien ==========\n");
	printf("Nhap ten sinh vien la: ");
	fgets(a->name,40,stdin);
	a->name[strcspn(a->name,"\n")]='\0';
	printf("Nhap tuoi sinh vien la: ");
	scanf("%d",&a->age);
	getchar();
	printf("Nhap diem trung binh cua sinh vien la: ");
	scanf("%f",&a->grade);
}
void in(student1 *a){
	printf("\n========== Thong tin sinh vien ==========\n");
	printf("Ten sinh vien la: %s\n",a->name);
	printf("Tuoi sinh vien la: %d\n",a->age);
	printf("Diem trung binh cua sinh vien la: %.2f\n",a->grade);
	
}
int main(){
    student1 a;
	nhap(&a);
	in(&a);	
}
