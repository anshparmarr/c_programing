#include<stdio.h>
int main()
{
    FILE*ptr;
    ptr=fopen("Apna.txt","w");
    int n;
    printf("Enter the value for n : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%2==0){
    
        fprintf(ptr,"%d\n",i);
        }
    }
    fclose(ptr);
    return 0;
}