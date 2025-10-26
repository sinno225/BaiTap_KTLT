#include <stdio.h>
#include <math.h>

int main() {
    float A, r, P;
    int n;

    printf("Nhap so tien can co (A): ");
    scanf("%f", &A);

    printf("Nhap so thang gui (n): ");
    scanf("%d", &n);

    printf("Nhap lai suat 1 thang (r - theo %%): ");
    scanf("%f", &r);

    r = r / 100;

    P = A / pow(1 + r, n);

    printf("So tien it nhat phai gui la: %.2f\n", P);

    return 0;
}
