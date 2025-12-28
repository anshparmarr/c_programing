#include<stdio.h>
int main(){
    int n;
    printf("Enter a no. : ");
    scanf("%d",&n);
    // int p=n;
    // for(int i=1;i<=n;i++)
    // {
        if(n%2 !=0) n = -n/2;
        else n = n/2;
    // }
    printf("The Solution is : %d",n);
    return 0;
}