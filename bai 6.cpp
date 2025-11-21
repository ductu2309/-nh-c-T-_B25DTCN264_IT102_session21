#include<stdio.h>
#include<string.h>
typedef struct{
	char name[50];
	int age;
	float grade;
	
}Student;
void nhap(Student a[]){
	for(int i=0;i<5;i++){
		printf("\nThong hoc sinh thu %d la: ",i+1);
		printf("\nNhap ten hoc sinh la: ");
		fgets(a[i].name,50,stdin);
		a[i].name[strcspn(a[i].name,"\n")]='\0';
		printf("Nhap tuoi cua hoc sinh la: ");
		scanf("%d",&a[i].age);
		getchar();
		printf("Nhap diem trung binh cua hoc sinh la: ");
		scanf("%f",&a[i].grade);
		getchar();
	}
	
}
void in(Student a){
	printf("\nThong tin hoc sinh can tim la.\n");
	printf("\nTen hoc sinh la: %s\nTuoi hoc sinh la: %d\nDiem trung binh cua hoc sinh la: %.2f\n",a.name,a.age,a.grade);
}
void timKiem(Student a[]){
	
	char m[50];
	printf("======================\n");
	printf("\nNhap ten hoc sinh can tim la: ");
	fgets(m, 50, stdin);
	m[strcspn(m, "\n")] = '\0';
	int flag=0;
	for(int i=0;i<5;i++){
		if(strcmp(m, a[i].name)==0){
			in(a[i]);
			flag=1;
			break;
		}
	}
	if(flag==0)
	printf("Khong tim thay hoc sinh %s",m);
}
int main(){
	Student a[5];
	nhap(a);
	
	timKiem(a);
}
