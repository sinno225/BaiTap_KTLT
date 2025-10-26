#include <stdio.h>

long long giaiThuaKep(int n) {
    long long gt = 1;
    int i = n;
    while (i > 1) {
        gt = gt * i;
        i = i - 2;
    }
    return gt;
}

int main() {
    int n;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    if (n <= 0)
        printf("n phai la so nguyen duong!\n");
    else
        printf("%d!! = %lld\n", n, giaiThuaKep(n));

    return 0;
}
