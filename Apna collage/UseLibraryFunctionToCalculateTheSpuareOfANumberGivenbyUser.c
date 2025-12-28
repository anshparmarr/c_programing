#include<stdio.h>
#include<math.h>
void square();
int main(int argc, char const *argv[])
{
    float n;
     printf("Enter a no. to find its square or other root.:");
     scanf("%f",&n);
    printf("%f",pow(n, 2));
    return 0;
}
