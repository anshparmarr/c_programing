#include<stdio.h>
int main(int argc, char const *argv[])
{
    float n;
    printf("Enter a no.");
 scanf("%f",&n);
 if(n>0 && (int)n==n){
    printf("The no. is natural");

 }else{
    printf("The no. is not natural");
 }
    return 0;
}
