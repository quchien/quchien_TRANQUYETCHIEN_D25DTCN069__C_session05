#include <stdio.h>

int main() {
    const int GIA_VE = 20000;
    int tuoi;
    int tien_phai_tra;

    printf("Nhap Tuoi : ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le\n");
    } 
    
	else {
        if (tuoi < 6) {
            tien_phai_tra = 0;
        } 
        else if (tuoi <= 18) {
            tien_phai_tra = GIA_VE / 2; 
        } 
        else if (tuoi <= 60) {
            tien_phai_tra = GIA_VE;
        } 
        else {
            tien_phai_tra = GIA_VE * 70 / 100; 
        }
    
        printf("So tien ve : %d VND\n", tien_phai_tra);
    }

    return 0;
}
