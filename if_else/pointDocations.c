#include <stdio.h>
int main()
{
    int x, y;
    printf("Enter theb coordinates : ");
    scanf("%d %d ", &x, &y);
    if (x == 0 && y == 0)
    {
        printf("Lies at origin");
    }
    else if (x == 0)
    {
        printf("lies on y axis");
    }
    else if (y == 0)
    {
        printf("lies on x axis");
    }
    else
    {
        printf("Not lie on x axis , y axis and not even on the origin.");
    }

    return 0;
}