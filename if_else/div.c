#include<stdio.h>
int main(){
    int x;
    printf("Enter a number please : ");
    scanf("%d",&x);
    if(x<0){
        x=x*(-1);
    }
    printf("the absolute value is : %d",x);
    return 0;
}