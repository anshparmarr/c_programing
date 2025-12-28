#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    printf("Entere a no. : ");
    scanf("%d", &n);

    int sum = 0;
    for (int i = 1; i <= n; i++){
    sum = sum + i;
}
printf("The sum is of first %d natural numbers is :%d",n,sum);
// for(int i =n;i>=1;i--)
// {
//     printf("\nThe reverse is : %d",i);
// }
        return 0;
}
