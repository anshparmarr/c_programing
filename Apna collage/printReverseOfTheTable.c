#include <stdio.h>
int main(int argc, char const *argv[])
{ int n;
    printf ("Enter a no. : ");
    scanf("%d",&n);
    for(int i = 10;i>=1;i--){
  printf("%d x %d = %d\n",n,i,n*i);
    }

    return 0;
}
