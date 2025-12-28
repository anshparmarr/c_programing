#include<stdio.h>
int main()
{
    int a,b,temp;
    printf("Enter the value of a : ");
    scanf("%d",&a);
    printf("Enter the value of b : ");
    scanf("%d",&b);
    temp = a;
    a = b;
    b = temp;
    printf("After swaping :\n ");
    printf("The value of a is : %d \n The value of b is : %d \n",a,b);
    return 0;
}
