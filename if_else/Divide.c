#include<stdio.h>
int main(){
    int x;
    printf("enter Positive integer : " );
    scanf("%d",&x);
    if(x%5==0){
        printf("It is diviseble by 5 ");
    }
    else{
        printf(" It is not diveseble by 5 ");
    }
    return 0;

}