#include <stdio.h>

int main() {
    int n, i;
    long gt = 1;
    printf("nhap n:");
    scanf("%d", &n);
    i = n;
    while (i > 1) {
        gt = gt * i;
        i = i - 2;
    }
    printf("%ld", gt);
    return 0;
}
