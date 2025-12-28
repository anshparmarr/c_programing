#include<stdio.h>
void _square(int *n);
int main(int argc, char const *argv[])
{
    int number = 4;
    _square(&number);
printf("The no. is : %d\n",number);
    return 0;
}
void _square(int *n){
    *n = (*n)*(*n);
    printf("The value of no. From adress is : %d\n",*n);
}
