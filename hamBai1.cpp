#include <stdio.h>
#include <math.h>

int laTamGiac(float a, float b, float c) {
    return (a + b > c && a + c > b && b + c > a);
}

float dienTichTamGiac(float a, float b, float c) {
    float p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

void phanLoaiTamGiac(float a, float b, float c) {
    if (!laTamGiac(a, b, c)) {
        printf("Khong phai tam giac\n");
        return;
    }

    if (a == b && b == c)
        printf("Tam giac deu\n");
    else if (a == b || b == c || a == c) {
        if (fabs(a * a + b * b - c * c) < 1e-6 ||
            fabs(a * a + c * c - b * b) < 1e-6 ||
            fabs(b * b + c * c - a * a) < 1e-6)
            printf("Tam giac vuong can\n");
        else
            printf("Tam giac can\n");
    } else if (fabs(a * a + b * b - c * c) < 1e-6 ||
               fabs(a * a + c * c - b * b) < 1e-6 ||
               fabs(b * b + c * c - a * a) < 1e-6)
        printf("Tam giac vuong\n");
    else
        printf("Tam giac thuong\n");

    printf("Dien tich = %.2f\n", dienTichTamGiac(a, b, c));
}

int main() {
    float a, b, c;
    printf("Nhap 3 canh a, b, c: ");
    scanf("%f%f%f", &a, &b, &c);

    phanLoaiTamGiac(a, b, c);

    return 0;
}
