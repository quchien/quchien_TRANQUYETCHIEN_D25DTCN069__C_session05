#include <stdio.h>

int main() {
    float a, b;
    char toantu;
    float ketqua;

    printf("nhap vao hai so thuc(lan luot a va b ): ");
    scanf("%f%f", &a, &b);
    
    printf("Nhap phep tinh (+, -, *, /): "); 
    
    scanf(" %c", &toantu); 

    switch(toantu) {
        case '+':
            ketqua = a + b;
            printf("Ket qua: %.2f\n", ketqua);
            break;
        case '-':
            ketqua = a - b;
            printf("Ket qua: %.2f\n", ketqua); 
            break;
        case '*':
            ketqua = a * b;
            printf("Ket qua: %.2f\n", ketqua); 
            break;
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            }
            else {
                ketqua = a / b;
                printf("Ket qua: %.2f\n", ketqua);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }
    
    return 0;
}
