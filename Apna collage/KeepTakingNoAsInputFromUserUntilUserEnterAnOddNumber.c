#include<stdio.h>
int main(int argc, char const *argv[])
{
    int n;
     do
    {
    printf("Enter Number. : ");
    scanf("%d",&n);
   
        printf("%d\n",n);
        if (n%7 == 0)
        {
            break;
        }
        
    } while (1);
    printf("It is the multiple of seven\n");
    printf("Thanque");
    return 0;
}