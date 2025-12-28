#include<stdio.h>
int main()
{
    int array[]= {1,2,3,4,5};
    printf("Value of 1st position is : %d\n",array[1]);
        printf("Value of 1st position is : %d\n",&array[1]);
    printf("Value of 1st position is : %d\n",&array[2]);
        printf("Value of 1st position is : %d\n",&array[0]);
    printf("Value of 1st position is : %d\n",&array);
        printf("Value of 1st position is : %d\n",*array+1);
        printf("Value of 1st position is : %d\n",*(array+3));


    return 0;
}