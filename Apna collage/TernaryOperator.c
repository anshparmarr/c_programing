#include<stdio.h>
int main(int argc, char const *argv[])
{
    int x;
    printf("Enter a no. : ");
    scanf("%d",&x);
    x%2==0?printf("even"):printf("Odd");
    return 0;
}
