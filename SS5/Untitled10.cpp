#include <stdio.h>

int main() {
    int kwh, type;
    float base = 0, rate;

    printf("Nhap so dien (kWh): ");
    scanf("%d", &kwh);
    printf("Loai ho dan (1-Nha dan, 2-Kinh doanh, 3-Cong nghiep): ");
    scanf("%d", &type);

    if (kwh > 200) base = base + (kwh - 200) * 3000, kwh = 200;
    if (kwh > 100) base = base + (kwh - 100) * 2500, kwh = 100;
    if (kwh > 50)  base = base + (kwh - 50)  * 2000, kwh = 50;
    base = base + (kwh * 1500);

    rate = (type == 1) ? 0.05 : (type == 2) ? 0.10 : 0.08;
    float surcharge = base * rate;
    float total = base + surcharge;

    printf("Tien dien: %.0f VND\n", total);
    return 0;
}

