#include<stdio.h>
int main(){
float tiengui ,laisuat ;
int thang , i;
printf("So tien gui luc dau");
scanf("%f",&tiengui);
printf("\n so thang gui ");
scanf("%d",&thang);
printf("lai xuat ngan hang ");
scanf("%f",&laisuat);
i=1;
while (i <= thang){

tiengui=tiengui+tiengui*laisuat/100;
i=i+1;
}
printf ("so tien co duoc sau khi gui %.2f",tiengui);
return 0;

}
