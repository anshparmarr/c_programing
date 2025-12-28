#include <stdio.h>
int main()
{
    int a;
    printf("Assign A : ");
    scanf("%d", &a);
    int b;
    printf("Assign B : ");
    scanf("%d", &b);
   int power =1;
    for(int i=1;i<=b;i++){
    power = power*a;
    }
    printf("The answer is : %d",power);
    return 0;
}