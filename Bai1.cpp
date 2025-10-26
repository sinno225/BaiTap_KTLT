#include <stdio.h>

int main() {
    char tenMatHang[50];
    char maChatLuong[20];
    float trongLuong, donGia;
    int soLuong;
    printf("Nhap ten mat hang: ");
    fgets(tenMatHang, sizeof(tenMatHang), stdin);

    printf("Nhap trong luong (kg): ");
    scanf("%f", &trongLuong);
    printf("Nhap don gia (VND): ");
    scanf("%f", &donGia);
    printf("Nhap ma chat luong: ");
    scanf("%s", maChatLuong);
    printf("Nhap so luong: ");
    scanf("%d", &soLuong);
    printf("\nThong tin mat hang \n");
    printf("Ten mat hang: %s", tenMatHang);
    printf("Trong luong: %.2f kg\n", trongLuong);
    printf("Don gia: %.0f VND\n", donGia);
    printf("Ma chat luong: %s\n", maChatLuong);
    printf("So luong: %d\n", soLuong);

    return 0;
}
