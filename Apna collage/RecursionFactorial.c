#include<stdio.h>
int factorial(int n);
int main(int argc, char const *argv[])
{ 
    printf(" The Factorial is : %d",factorial(5));
    return 0;
} 
int factorial(int n){
    if (n==1){
        return 1;
    }
 int NMinusOn = factorial(n-1);
 int Number = NMinusOn * n; 
}
