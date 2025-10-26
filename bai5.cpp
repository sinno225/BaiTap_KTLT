#include <stdio.h>
#include<string.h>
int main() {
    float diem10, diem4;
    char diemChu[3];

    printf("Nhap diem theo thang 10: ");
    scanf("%f", &diem10);

    if (diem10 >= 9.0) { diem4 = 4.0; strcpy(diemChu, "A+"); }
    else if (diem10 >= 8.0) { diem4 = 3.5; strcpy(diemChu, "A"); }
    else if (diem10 >= 7.0) { diem4 = 3.0; strcpy(diemChu, "B+"); }
    else if (diem10 >= 6.0) { diem4 = 2.5; strcpy(diemChu, "B"); }
    else if (diem10 >= 5.0) { diem4 = 2.0; strcpy(diemChu, "C"); }
    else if (diem10 >= 4.0) { diem4 = 1.5; strcpy(diemChu, "D"); }
    else { diem4 = 1.0; strcpy(diemChu, "F"); }

    printf("Diem thang 4: %.1f\n", diem4);
    printf("Diem chu: %s\n", diemChu);

    return 0;
}
