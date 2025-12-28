#include<stdio.h>
int sum(int n);
int main(int argc, char const *argv[])
{
  printf("Sum is : %d", sum(5));
    return 0;
} int sum(int n){
    if(n==1){
        return 1;
    }
int sumNMinusOne = sum(n-1);//sum of 1 to 10
int sumOfN = sumNMinusOne + n;
return sumOfN;
}