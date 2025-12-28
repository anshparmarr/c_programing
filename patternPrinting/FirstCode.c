#include<stdio.h>
int main(){
int n,m;
printf("Enter a no. for rows  : ");
scanf("%d",&m);
printf("Enter a no. for columns : ");
scanf("%d",&n);
for(int i=1;i<=m;i++){
    printf("\n");
for(int i=1;i<=n;i++){
    printf("*");
}
}
    return 0;
}