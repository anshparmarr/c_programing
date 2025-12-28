#include <stdio.h>
int main()
{
    int n;
    printf("Enter a no. : ");
    scanf("%d", &n);
    int reverse = 0;
    int lastDigit = 0;
    int sum;
    int original=n;
    while (n != 0)
    {
        int lastDigit = n % 10;
        reverse = reverse * 10 + lastDigit;
        n = n / 10;
    }
    int W = reverse + original;
    printf("The reverse of digits is : %d\n", reverse);
    printf("The whole sum is : %d", W);

    return 0;
}