#include <stdio.h>
int main()
{
    int x = 24;
    int *ptr = &x;
    printf("the address of x is : %d \n", ptr);
    printf("The value at that address is : %d \n", *ptr);
    (*ptr)++;
    printf("The value at that address is : %d \n", *ptr);

    return 0;
}