#include <stdio.h>
int main()
{
    int n;
    printf("Enter a no.");
    scanf("%d", &n);
    int a = 0;
    for (int i = 2; i <= n - 1; i++)
    {
        if (n % i == 0)
        {
        a = 1;
            // printf("The given no. is composit\n");
            break;
        }
    }
    if(n==1) printf("1 is neither prime nor composite");
    if (a==0)
    {
    printf("the given no. is prime.");
    }
    else{
        printf("the given  no. is complsit");
    }
    
    return 0;
}