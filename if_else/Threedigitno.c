#include<stdio.h>
int main(){
    int x;
    printf("Enter a number : ");
    scanf("%d",&x);
    if(x>99 &&x<1000){
        printf("the number is three digit no.");
    }
    else{
        printf("the no. is not 3 digit");
    }
    return 0;

}