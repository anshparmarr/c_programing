#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    printf("Enter A no. for factorial : ");
    scanf("%d",&n);
    int factorial =1;
    for (int i = 1; i <= n; i++){
        factorial = factorial*i;
    }
printf("The Factorial is : %d\n",factorial);


    return 0;
}
