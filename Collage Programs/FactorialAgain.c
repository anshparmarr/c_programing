// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter any value to know the Factorial : ");
//     scanf("%d", &n);
//     int fac = 1;
//     for (int i=1; i <= n; i++)
//     {
//          fac = fac*i;
//           printf("The Factorial of %d is : %d.\n",i,fac);
//     }
//     //   printf("The Factorial of %d is : %d.",n,fac);
  
//     return 0;
// }
#include<stdio.h>
int main()
{
    int age;
    printf("Enter your age : ");
    scanf("%d",&age);
    if (age < 18){
        printf("Person cannot vote\n");
        if(age<7){
            printf("Are you mad\n");
        }
    }
    else if (age>=18){
        printf("Person can vote\n");
        if(age>40&&age<100){
            printf("WoW! tum to kb se adult ho gaye ho \n Tum yahan pr kya kr rahe ho\n");
        }
    }
    return 0;
}