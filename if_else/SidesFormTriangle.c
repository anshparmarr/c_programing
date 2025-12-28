#include <stdio.h>
int main()
{
    int x, y, z;
    printf("Enter the value : ");
    scanf("%d", &x);
    printf("Enter the value : ");
    scanf("%d", &y);
    printf("Enter the value : ");
    scanf("%d", &z);
    if ((x + y) > z && z + x > y && y + z > x)
    {
        printf("It can form a triangle");
    }
    else
    {
        printf("it can't form a triangle ");
    }
    return 0;
}