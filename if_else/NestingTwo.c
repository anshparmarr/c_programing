#include <stdio.h>
int main()
{
    int x;
    printf("Enter Any no. : ");
    scanf("%d", &x);
    if (x % 5 == 0 || x % 3 == 0)
    {
        if (x % 15 != 0)
        {
            printf("The no. is divisible by 5 or 3 but not 15");
        }
        else
        {
            printf("The no. is divisivble by 15");
        }
    }
    else
    {
        printf("Not satisying the condition.");
    }
    return 0;
}