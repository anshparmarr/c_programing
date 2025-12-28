#include<stdio.h>
int main(int argc, char const *argv[])
{
    float price =100.00;
    float *ptr = &price;
float **pptr = &ptr;
printf("%f",**pptr);
    return 0;
}
