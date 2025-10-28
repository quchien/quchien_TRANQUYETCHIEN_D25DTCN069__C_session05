#include <stdio.h>

int main() {
    int so_m3;
    long long tong_tien = 0;
    printf("Nhap so met khoi (m3) nuoc tieu thu: ");
    scanf("%d", &so_m3);

    if (so_m3 < 0) {
        printf("So m3 nhap vao khong hop le!\n");
    }
    else if (so_m3 <= 10) {
        tong_tien = (long long)so_m3 * 6000;
    }
    else if (so_m3 <= 20) {
        tong_tien = (long long)10 * 6000
                  + (long long)(so_m3 - 10) * 7000;
    }
    else if (so_m3 <= 30) {
        tong_tien = (long long)10 * 6000
                  + (long long)10 * 7000
                  + (long long)(so_m3 - 20) * 8500;
        
    }
    else {
        tong_tien = (long long)10 * 6000
                  + (long long)10 * 7000
                  + (long long)10 * 8500
                  + (long long)(so_m3 - 30) * 10000;
    }
    if (so_m3 >= 0) {
        printf("So dien tieu thu: %d m3\n", so_m3);
        printf("Tong tien nuoc: %lld VND\n", tong_tien);
    }

    return 0;
}
