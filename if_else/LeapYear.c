#include<stdio.h>
int main(){
    int x;
    printf(" Enter the no. of days : " );
    scanf("%d",&x);
    if(x==366){
        printf("It is a leap year. ");
    }
    else{
        printf("not a leap year");
    }
    return 0;

}