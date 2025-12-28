// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter the no.: ");
//     scanf("%d", &n);

//     int factorial = 1;
//     for (int i=1; i <= n; i++)
//     {
//         factorial = factorial * i;
//     }
//     printf("The factorial is : %d\n", factorial);
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter the no.: ");
//     scanf("%d", &n);

//     int factorial = 1;
//     for (int i = 1; i <= n; i++)   // <= not <
//     {
//         factorial = factorial * i;
//     }

//     printf("The factorial is: %d\n", factorial);
//     return 0;
// }
#include<stdio.h>
int main(){
    int n;
    printf("Enter a no. :");
    scanf("%d",&n);
    int factorial=1;
    for(int i=1;i<=n;i++){
        factorial=factorial*i;
    // printf("The Factorial Of The %d Is : %d\n",i,factorial);

    }
    printf("The Factorial Of The Given no. Is : %d\n",factorial);
    return 0;
}