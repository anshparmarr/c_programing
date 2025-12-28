#include<stdbool.h>
int main(int argc, char const *argv[])
{
    int n;
 printf("Enter a no. : ");
 scanf("%d",&n);
 for(int i =1;i<=10;i++){
    int x = n*i;
    printf("%d\n",x);
 }
    return 0;
}
