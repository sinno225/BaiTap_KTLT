#include <stdio.h>

float tienTietKiem(float tienGoc, float laiSuat, int soThang) {
    int i;
    for (i = 1; i <= soThang; i++) {
        tienGoc = tienGoc + tienGoc * laiSuat / 100;
    }
    return tienGoc;
}

int main() {
    float tienGoc, laiSuat;
    int soThang;

    printf("Nhap so tien gui (VND): ");
    scanf("%f", &tienGoc);
    printf("Nhap lai suat 1 thang (%%): ");
    scanf("%f", &laiSuat);
    printf("Nhap so thang gui: ");
    scanf("%d", &soThang);

    float tienCuoiKy = tienTietKiem(tienGoc, laiSuat, soThang);

    printf("So tien nhan duoc sau %d thang: %.2f VND\n", soThang, tienCuoiKy);

    return 0;
}
