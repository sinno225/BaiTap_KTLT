#include <stdio.h>
#include <math.h>

int soThangCanGui(float tienGoc, float tienCan, float laiSuat) {
    int thang = 0;
    while (tienGoc < tienCan) {
        tienGoc = tienGoc + tienGoc * laiSuat / 100;
        thang++;
    }
    return thang;
}

int main() {
    float tienGoc, tienCan, laiSuat;
    printf("Nhap so tien ban dau: ");
    scanf("%f", &tienGoc);
    printf("Nhap so tien can dat duoc: ");
    scanf("%f", &tienCan);
    printf("Nhap lai suat 1 thang (%%): ");
    scanf("%f", &laiSuat);

    int thang = soThangCanGui(tienGoc, tienCan, laiSuat);
    printf("Can gui it nhat %d thang de dat duoc so tien mong muon.\n", thang);

    return 0;
}
