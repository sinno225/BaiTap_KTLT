#include <stdio.h>
#include <ctype.h>
#include <string.h>

int isStrongPassword(char *pw) {
    int coHoa = 0, coThuong = 0, coSo = 0;

    if (strlen(pw) < 8)
        return 0;

    for (int i = 0; pw[i] != '\0'; i++) {
        if (isupper(pw[i])) coHoa = 1;
        if (islower(pw[i])) coThuong = 1;
        if (isdigit(pw[i])) coSo = 1;
    }

    if (coHoa && coThuong && coSo)
        return 1;
    else
        return 0;
}

int main() {
    char pw[50];
    printf("Nhap mat khau: ");
    scanf("%s", pw);

    if (isStrongPassword(pw))
        printf("Mat khau manh!\n");
    else
        printf("Mat khau yeu!\n");

    return 0;
}
