#include <stdio.h>

int main() {
    int t;
    printf("Nhap so lan giao dich: ");
    scanf("%d", &t);
    while (t--) {
        int gia, tien;
        printf("\nNhap gia san pham va so tien dua (cach nhau boi dau cach): ");
        scanf("%d %d", &gia, &tien);

        int tra = tien - gia;
        int m10 = tra / 10;
        tra %= 10;
        int m5 = tra / 5;
        tra %= 5;
        int m1 = tra;

        printf("So tien thoi lai: %d = %d * 10 + %d * 5 + %d * 1\n", tien - gia, m10, m5, m1);
    }
    return 0;
}
