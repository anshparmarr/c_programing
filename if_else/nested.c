#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf ("%d",&n);
    if (n%5==0) {
     if (n%3==0) {
        printf("The no. is divisible by 5 and 3");
     }
        }    else{
        printf("the no. is not divisible by both");
     }
        
return 0;   

}