#include <stdio.h>
int main()
{
    int x, y;
    printf("Assign the value : ");
    scanf("%d%d", &x ,&y);
    // printf("Assign the value for y : ");
    // scanf("%d", &y);
    int z = x+y;
    printf("The Sum is : %d",z);

    return 0;
}