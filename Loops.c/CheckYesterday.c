#include <stdio.h>
int main()
{
    int n;
    printf("Enter a no.: ");
    scanf("%d", &n);
    int sum = 0;
    while (n != 0)
    {
        int lastDigit = n % 10;

        if (n == 0)
            sum = sum + lastDigit;
    }
    printf("The sum digits is : %d", sum);
    return 0;
}