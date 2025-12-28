#include<stdio.h>
int main(){
    int x,y,z;
    printf("Enter the valur for x : ");
    scanf("%d",&x);
    if ((x%5==0 || x%3==0) && x%15!=0) 
    {
        printf("the condition is satisfied");
    }
    else{
        printf("the condition is not satisfied");
    }
    
    return 0;

}