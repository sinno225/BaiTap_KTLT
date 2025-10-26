#include<stdio.h>
#include <string.h>
int main(){
char hoten[100],xl[100];
float toan , van ,tin ,diemTB;
printf("ho va ten :");
gets(hoten) ;fflush(stdin);
printf ("Diem toan:");
scanf("%f",&toan);
printf ("Diem van:");
scanf("%f",&van);
printf ("Diem tin:");
scanf("%f",&tin);

diemTB=((toan + van + tin)/3);
if ( diemTB>=8){
strcpy ( xl,"gioi");
}
else if (7<=diemTB<8){
strcpy(xl,"kha");
}
else if (5<=diemTB<7){
strcpy(xl,"trungbinh");
}
else if (diemTB < 5) {
strcpy(xl,"yeu");
}
printf(" ho va ten : %s \n",hoten);
printf("diem trung binh: %.2f \n",diemTB);
printf ("xep loai %s",xl);
return 0;
}
