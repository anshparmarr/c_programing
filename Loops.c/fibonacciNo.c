#include <stdio.h>
int main()
{
    int n;
    printf("Enter A No. : ");
    scanf("%d", &n);
    int a = 1;
    int b = 1;
    int sum = 0;

    for (int i = 1; i <=n-2; i++)
    {
        sum = a + b;
        a = b;
        b = sum;

        //  printf("the output is of %d is  : %d\n",i,sum);
    }
    printf("the output is : %d\n", sum);
    return 0;
}