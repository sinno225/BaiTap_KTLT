#include <stdio.h>
#include <math.h>

int laNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int demNguyenTo(int m, int n) {
    int count = 0;
    for (int i = m; i <= n; i++) {
        if (laNguyenTo(i)) count++;
    }
    return count;
}

int main() {
    printf("So nguyen to trong [1, 10] la: %d\n", demNguyenTo(1, 10));
    printf("So nguyen to trong [1, 1000] la: %d\n", demNguyenTo(1, 1000));
    printf("So nguyen to trong [1001, 10000] la: %d\n", demNguyenTo(1001, 10000));
    return 0;
}
