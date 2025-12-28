#include<stdio.h>
int main(){
    int x;
    printf("Enter a number");
    scanf("%d",&x);
    if(x%5==0 || x%3==0){
        printf("the number is diviseble by 5 as well as 3");
    
    }
    else{
        printf("the no. %d is not divisible by both ",x);
    }
    return 0;

}