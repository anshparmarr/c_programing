#include<stdio.h>
int main(){
    int x,y;
    printf("Write the cost price : ",x);
    scanf("%d",&x);
    
    printf("Write the selling price : ",y);
    scanf("%d",&y);
    if(x<y){
        int p = y-x;
    printf("The Shopkeeper is in Profit = %d",p);
    }
    else{ 
        int L = x-y;
       printf("The Shopkeeper is in loss= %d",L);
     }

    return 0;

}