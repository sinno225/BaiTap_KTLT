#include <stdio.h>

int main() {
    float tienGui, tienNhan, laiSuat;
    int thang = 0;

    printf("Nhap so tien gui: ");
    scanf("%f", &tienGui);
    printf("Nhap so tien nhan: ");
    scanf("%f", &tienNhan);
    printf("Nhap lai suat/thang (%%): ");
    scanf("%f", &laiSuat);

    while (tienGui < tienNhan) {
        tienGui = tienGui + tienGui * laiSuat / 100;
        thang++;
    }

    printf("Can gui it nhat %d thang.\n", thang);
    return 0;
}
