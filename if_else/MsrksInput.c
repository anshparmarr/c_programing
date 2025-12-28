#include <stdio.h>
int main()
{
    int x;
    printf("Enter The Marks Of Student : ");
    scanf("%d", &x);
    if (x > 90 && x < 100)
    {
        printf("Excelent");
    }
    else if (x > 80 && x < 90)
    {
        printf("Very Good");
    }
    else if (x > 70 && x < 80)
    {
        printf("good");
    }
    else if (x > 60 && x < 70)
    {
        printf("Can do better");
    }
    else if (x > 50 && x < 60)
    {
        printf("Average");
    }

    else
    {
        printf("Fail");
    }

    return 0;
}