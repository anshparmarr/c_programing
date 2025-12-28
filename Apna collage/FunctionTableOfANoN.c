#include <stdio.h>
void table(int number);
int main(int argc, char const *argv[])
{
    int number;
    printf("Enter a no. : ");
    scanf("%d", &number);
    table(number);

    return 0;
}
void table(int number)
{
    for (int i = 1; i <= 10; i++)
    {
        printf("%d\n",i * number);
    }
}
