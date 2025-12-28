#include<stdio.h>
int fib(int n);
int main(int argc, char const *argv[])
{ 
    // fib(5);
    printf("The Fibonacchi is : %d",fib(4));
    return 0;
}
int fib(int n){
    if (n==0){
    return 0;
    }
    if(n==1){
        return 1;
    }

   int fibOfNMinusOne = fib(n-1);
   int fibOfNMinusTwo = fib(n-2);
    int fibOfN= fibOfNMinusOne + fibOfNMinusTwo;
    return fibOfN;
}