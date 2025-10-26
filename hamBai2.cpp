#include <stdio.h>

float diemThang4(float diem10) {
    if (diem10 >= 9.0) return 4.0;
    else if (diem10 >= 8.0) return 3.5;
    else if (diem10 >= 7.0) return 3.0;
    else if (diem10 >= 6.0) return 2.5;
    else if (diem10 >= 5.0) return 2.0;
    else if (diem10 >= 4.0) return 1.5;
    else return 1.0;
}

const char* diemChu(float diem10) {
    if (diem10 >= 9.0) return "A+";
    else if (diem10 >= 8.0) return "A";
    else if (diem10 >= 7.0) return "B+";
    else if (diem10 >= 6.0) return "B";
    else if (diem10 >= 5.0) return "C";
    else if (diem10 >= 4.0) return "D";
    else return "F";
}

int main() {
    float diem10;
    printf("Nhap diem thang 10: ");
    scanf("%f", &diem10);

    if (diem10 < 0 || diem10 > 10)
        printf("Diem khong hop le!\n");
    else {
        printf("Diem thang 4: %.1f\n", diemThang4(diem10));
        printf("Diem chu: %s\n", diemChu(diem10));
    }

    return 0;
}
