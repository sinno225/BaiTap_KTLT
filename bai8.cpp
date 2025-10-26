#include <stdio.h>
#include <math.h>

int main() {
    int n, i;
    int laSNT = 1;
    printf("Nhap so:");
    scanf("%d", &n);

    if (n < 2)
        laSNT = 0;
    else {
        for (i = 2; i <= sqrt(n); i++) {
            if (n % i == 0) {
                laSNT = 0;
                break;
            }
        }
    }

    if (laSNT == 1)
        printf("La so nguyen to");
    else
        printf("Khong phai so nguyen to");

    return 0;
}
