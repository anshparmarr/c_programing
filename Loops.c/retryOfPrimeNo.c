#include <stdio.h>
int main()
{
    int n;
    int a = 0;
    printf("Enter  A Number : ");
    scanf("%d", &n);
    for (int i = 2; i <= n-1; i++)
    {
        if (n % i == 0)
        {
            a = 1;
            break;
        }
    }
    if(n==1)
        {
         printf("The no. is neither prime nor composit");
    }
    if(a==0){
         printf("the no. is Prime");
         }
    else{
         printf("the no. is composit.");
    }

    return 0;
}