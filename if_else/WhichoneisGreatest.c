#include<stdio.h>
int main (){
    int a,b,c;
printf("value of a");
scanf("%d",&a);
printf("value of b");
scanf("%d",&b);
printf("value of c");
scanf("%d",&c);
if(a>b && a>c) {
    printf("\na is the greatest");
}
if(b>a && b>c) {
    printf("\nb is the greatest");}
    if(c>b && c>a) {
    printf("\nc is the greatest"); 
    return 0;
}