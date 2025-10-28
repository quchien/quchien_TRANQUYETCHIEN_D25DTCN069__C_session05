#include <stdio.h>

int main() {
    float heSoLuong;
    int ngayCong, chucVu;
    long phuCap, thuong = 0, luong;

    printf("Nhap he so luong: ");
    scanf("%f", &heSoLuong);

    printf("Nhap so ngay cong: ");
    scanf("%d", &ngayCong);

    printf("Nhap chuc vu (1: Nhan vien, 2: Truong phong, 3: Quan ly): ");
    scanf("%d", &chucVu);
    if (chucVu < 1 || chucVu > 3) {
        printf("Chuc vu khong hop le!\n");
        
    }
    phuCap = (chucVu == 1) ? 500000 :
             (chucVu == 2) ? 1000000 :
             (chucVu == 3) ? 2000000 : 500000;

    if (ngayCong > 26) {
        thuong = (ngayCong - 26) * 200000;
    }

    luong = ngayCong * 160000 * heSoLuong + phuCap + thuong;
    long long lcb =  ngayCong * 160000 * heSoLuong;

    printf("\n--- Ket qua ---\n");
    printf("Luong co ban: %ld VND\n", lcb);
    printf("Phu cap: %ld VND\n", phuCap);
    printf("Thuong: %ld VND\n", thuong);
    printf("Tong luong: %ld VND\n", luong);

    return 0;
}


