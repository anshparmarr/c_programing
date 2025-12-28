#include<stdio.h>
void square(int n);
void _square(int n);
int main(int argc, char const *argv[])
{
    int number = 4;
    square(number);
    printf("number = %d\n",number);
    int squareNo = 10;
    printf("The no. is : %d\n",squareNo);
    _square(squareNo);
    return 0;
}
void square(int n){
    n=n*n;
    printf("square = %d\n",n);
}
void _square(int n){
    n = n*n;
    printf("The square of the 2nd function is %d\n",n);
}
