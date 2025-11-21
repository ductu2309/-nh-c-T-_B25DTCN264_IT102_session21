#include <stdio.h>
#include <string.h>
#include<stdlib.h>

typedef struct {
    int id;
    char name[50];
    float giaNhap;
    float giaBan;
    int soLuong;
} SanPham;

void nhapDanhSach(SanPham sp[], int *n) {
    printf("Nhap so luong san pham: ");
    scanf("%d", n);
    getchar();

    for(int i = 0; i < *n; i++) {
        sp[i].id = i + 1;

        printf("\nSan pham thu %d:\n", i + 1);

        printf("Ten san pham: ");
        fgets(sp[i].name, 50, stdin);
        sp[i].name[strcspn(sp[i].name, "\n")] = '\0';

        printf("Gia nhap: ");
        scanf("%f", &sp[i].giaNhap);

        printf("Gia ban: ");
        scanf("%f", &sp[i].giaBan);

        printf("So luong: ");
        scanf("%d", &sp[i].soLuong);
        getchar();
    }
}

void hienThi(SanPham sp[], int n) {
    printf("\n===== DANH SACH SAN PHAM =====\n");
    for(int i = 0; i < n; i++) {
        printf("\nID: %d\n", sp[i].id);
        printf("Ten san pham: %s\n", sp[i].name);
        printf("Gia nhap: %.2f\n", sp[i].giaNhap);
        printf("Gia ban: %.2f\n", sp[i].giaBan);
        printf("So luong: %d\n", sp[i].soLuong);
    }
}

int timViTri(SanPham sp[], int n, char ten[]) {
    for(int i = 0; i < n; i++) {
        if(strcmp(sp[i].name, ten) == 0)
            return i;
    }
    return -1;
}

void nhapSanPham(SanPham sp[], int *n, float *doanhThu) {
    char ten[50];
    printf("Nhap ten san pham: ");
    getchar();
    fgets(ten, 50, stdin);
    ten[strcspn(ten, "\n")] = '\0';

    int pos = timViTri(sp, *n, ten);

    int sl;
    float giaNhap, giaBan;

    printf("Nhap so luong: ");
    scanf("%d", &sl);

    printf("Gia nhap: ");
    scanf("%f", &giaNhap);

    printf("Gia ban: ");
    scanf("%f", &giaBan);

    *doanhThu -= sl * giaNhap;

    if(pos != -1) {
        sp[pos].soLuong += sl;
        printf("San pham da ton tai -> Tang so luong!\n");
    } else {
        sp[*n].id = *n + 1;
        strcpy(sp[*n].name, ten);
        sp[*n].giaNhap = giaNhap;
        sp[*n].giaBan = giaBan;
        sp[*n].soLuong = sl;
        (*n)++;
        printf("Them san pham moi thanh cong!\n");
    }
}

void capNhat(SanPham sp[], int n) {
    int id;
    printf("Nhap ID san pham can cap nhat: ");
    scanf("%d", &id);

    if(id < 1 || id > n) {
        printf("ID khong hop le!\n");
        return;
    }

    getchar();
    printf("Nhap ten moi: ");
    fgets(sp[id - 1].name, 50, stdin);
    sp[id - 1].name[strcspn(sp[id - 1].name, "\n")] = '\0';

    printf("Nhap gia nhap moi: ");
    scanf("%f", &sp[id - 1].giaNhap);

    printf("Nhap gia ban moi: ");
    scanf("%f", &sp[id - 1].giaBan);

    printf("Nhap so luong moi: ");
    scanf("%d", &sp[id - 1].soLuong);

    printf("Cap nhat thanh cong!\n");
}

void sapXep1(SanPham sp[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if( sp[i].giaBan > sp[j].giaBan){              
               SanPham tmp = sp[i];
                sp[i] = sp[j];
                sp[j] = tmp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
    printf("\nSap xep tang dan theo gia ban:\n");
    hienThi(sp,n);
}
void sapXep2(SanPham sp[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if( sp[i].giaBan < sp[j].giaBan){              
               SanPham tmp = sp[i];
                sp[i] = sp[j];
                sp[j] = tmp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
    printf("\nSap xep giam dan theo gia ban:\n");
    hienThi(sp,n);
}

void timKiem(SanPham sp[], int n) {
    char ten[50];
    getchar();
    printf("Nhap ten san pham can tim: ");
    fgets(ten, 50, stdin);
    ten[strcspn(ten, "\n")] = '\0';

    int pos = timViTri(sp, n, ten);
    if(pos == -1) {
        printf("Khong tim thay san pham!\n");
        return;
    }

    printf("\nSan pham tim thay:\n");
    printf("ID: %d\n", sp[pos].id);
    printf("Ten: %s\n", sp[pos].name);
    printf("Gia nhap: %.2f\n", sp[pos].giaNhap);
    printf("Gia ban: %.2f\n", sp[pos].giaBan);
    printf("So luong: %d\n", sp[pos].soLuong);
}

void banSanPham(SanPham sp[], int n, float *doanhThu) {
    char ten[50];
    getchar();
    printf("Nhap ten san pham: ");
    fgets(ten, 50, stdin);
    ten[strcspn(ten, "\n")] = '\0';

    int pos = timViTri(sp, n, ten);

    if(pos == -1) {
        printf("Khong tim thay san pham!\n");
        return;
    }

    if(sp[pos].soLuong == 0) {
        printf("Het hang!\n");
        return;
    }

    int sl;
    printf("Nhap so luong muon ban: ");
    scanf("%d", &sl);

    if(sl > sp[pos].soLuong) {
        printf("Khong du hang!\n");
        return;
    }

    sp[pos].soLuong -= sl;
    *doanhThu += sl * sp[pos].giaBan;

    printf("Ban thanh cong!\n");
    
}

int main() {
    SanPham sp[100];
    int n = 0;
    float doanhThu = 0;
    int choose;

    while(1) {
        printf("\n===== MENU =====\n");
        printf("1. Nhap danh sach san pham\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Nhap them san pham\n");
        printf("4. Cap nhat san pham\n");
        printf("5. Sap xep san pham theo gia\n");
        printf("6. Tim kiem san pham\n");
        printf("7. Ban san pham\n");
        printf("8. Xem doanh thu\n");
        printf("9. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choose);

        switch(choose) {
            case 1:{
            	nhapDanhSach(sp, &n);
				break;
			}
            case 2:{
            	hienThi(sp, n);
				break;
			}
            case 3: {
            	nhapSanPham(sp, &n, &doanhThu);
				break;
			}
            case 4:{
            	capNhat(sp, n);
				break;
			}
            case 5: {
                int type;
                printf("1. Tang dan\n");
                printf("2.2. Giam dan\n");
                printf("Xin moi chon");
                scanf("%d", &type);
                switch(type){
                	case 1:{
                		sapXep1(sp,n);
						break;
					}
					case 2:{
						sapXep2(sp,n);
						break;
					}
					default:{
						printf("Lua chon khong hop le!\n");
						break;
					}
				}
                break;
            }
            case 6: {
            	timKiem(sp, n);
				break;
			}
            case 7:{
            	banSanPham(sp, n, &doanhThu);
				break;
			}
            case 8: {
            	printf("Doanh thu hien tai: %.2f\n", doanhThu);
				break;
			}
            case 9:{
            	printf("Ket thuc chuong trinh!!");
            	exit(0);
				break;
			}
            default:{
            	printf("Lua chon khong hop le!\n");
				break;
			}
        }
    }
}

