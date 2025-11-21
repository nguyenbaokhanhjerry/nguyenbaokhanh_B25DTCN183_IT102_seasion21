#include <stdio.h>
#include <string.h>

typedef struct {
    char ma[20];
    char ten[50];
    float giaNhap;
    float giaBan;
    int soLuong;
} SanPham;

int main() {
    SanPham ds[100];
    int n = 0;
    float doanhThu = 0;
    int chon;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap danh sach san pham\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Nhap them san pham\n");
        printf("4. Ban san pham\n");
        printf("5. Doanh thu\n");
        printf("6. Thoat\n");
        printf("Moi ban chon: ");
        scanf("%d", &chon);

        switch (chon) {

            case 1: {
                printf("Nhap so luong san pham: ");
                scanf("%d", &n);

                for (int i = 0; i < n; i++) {
                    printf("\nSan pham %d:\n", i + 1);
                    printf("Ma: ");
                    scanf("%s", ds[i].ma);

                    printf("Ten: ");
                    fflush(stdin);
                    gets(ds[i].ten);

                    printf("Gia nhap: ");
                    scanf("%f", &ds[i].giaNhap);

                    printf("Gia ban: ");
                    scanf("%f", &ds[i].giaBan);

                    printf("So luong: ");
                    scanf("%d", &ds[i].soLuong);

                    doanhThu -= ds[i].soLuong * ds[i].giaNhap;
                }
                break;
            }

            case 2: {
                printf("\n--- DANH SACH SAN PHAM ---\n");
                for (int i = 0; i < n; i++) {
                    printf("%s - %s - GN: %.0f - GB: %.0f - SL: %d\n",
                           ds[i].ma, ds[i].ten,
                           ds[i].giaNhap, ds[i].giaBan,
                           ds[i].soLuong);
                }
                break;
            }

            case 3: {
                char maNhap[20];
                int found = -1;

                printf("Nhap ma san pham: ");
                scanf("%s", maNhap);

                for (int i = 0; i < n; i++) {
                    if (strcmp(ds[i].ma, maNhap) == 0) {
                        found = i;
                        break;
                    }
                }

                if (found != -1) {
                    int sl;
                    printf("San pham da ton tai! Nhap so luong muon them: ");
                    scanf("%d", &sl);
                    ds[found].soLuong += sl;
                    doanhThu -= sl * ds[found].giaNhap;
                } else {
                    strcpy(ds[n].ma, maNhap);

                    printf("Ten: ");
                    fflush(stdin);
                    gets(ds[n].ten);

                    printf("Gia nhap: ");
                    scanf("%f", &ds[n].giaNhap);

                    printf("Gia ban: ");
                    scanf("%f", &ds[n].giaBan);

                    printf("So luong: ");
                    scanf("%d", &ds[n].soLuong);

                    doanhThu -= ds[n].soLuong * ds[n].giaNhap;
                    n++;
                }
                break;
            }

            case 4: {
                char maBan[20];
                int found = -1;
                int sl;

                printf("Nhap ma san pham can ban: ");
                scanf("%s", maBan);

                for (int i = 0; i < n; i++) {
                    if (strcmp(ds[i].ma, maBan) == 0) {
                        found = i;
                        break;
                    }
                }

                if (found == -1) {
                    printf("Khong tim thay san pham!\n");
                } else {
                    if (ds[found].soLuong == 0) {
                        printf("Het hang!\n");
                    } else {
                        printf("Nhap so luong ban: ");
                        scanf("%d", &sl);

                        if (sl > ds[found].soLuong) {
                            printf("Khong du hang!\n");
                        } else {
                            ds[found].soLuong -= sl;
                            doanhThu += sl * ds[found].giaBan;
                            printf("Ban thanh cong!\n");
                        }
                    }
                }
                break;
            }

            case 5:
                printf("Doanh thu hien tai: %.0f\n", doanhThu);
                break;

            case 6:
                printf("Thoat chuong trinh!\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (chon != 6);

    return 0;
}

