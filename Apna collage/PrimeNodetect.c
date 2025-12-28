#include<stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    printf("ENter number : ");
    scanf("%d",&n);
    int prime = 0;
    if(n==1) {printf("1 is neither prime nor composit.");
    return 0;}
  for(int i=2;i<=n-1;i++)

 {
if(n%i ==0 ){
  // break;
   prime = 1;
   break;
}
 }
 
if(prime ==0){
  printf ("The no. is  prime .");
} else  printf("The no. is not  prime (composit) . ");

    return 0;
}
