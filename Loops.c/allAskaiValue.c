#include<stdio.h>
int main(){
    // what is type casting
 for(int i=65;i<=90;i++){
    printf("%d =",i);
    int ch=(char)i;
    printf(" %c\n",ch);
 }
    
    return 0;
}