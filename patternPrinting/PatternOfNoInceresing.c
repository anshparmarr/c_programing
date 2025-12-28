#include<stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    printf("Enter no. of Rows. : ");
    scanf("%d",&n);
    for(int i =1;i<=n;i++){
        printf("\n");
        for(int j=1;j<=i;j++)
        printf("%d ",j);
    }
    return 0;
}
