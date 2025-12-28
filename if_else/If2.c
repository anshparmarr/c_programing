#include<stdio.h>
int main(){
    int n;
    printf("Enter The Number : ");
    scanf("%d",&n);
    if(n%2==0){
        printf("Even Number");
    }
    else{
        printf("ODD NUMBER ");
    }
    return 0;
}