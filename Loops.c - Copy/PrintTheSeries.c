#include <stdio.h>
int main()
{

  int n;
  printf("Enter a no. ");
  scanf("%d", &n);
  // int sum=0;
  for (int i = 1; i <= n; i++)
    // {
    //   if (i%2!=0)

    //      sum = sum + i;
    //      else sum = sum -i;
    //   }
    //   printf("The sum is :%d ",sum);

    if (i % 2 != 0)
    {
      printf("%d", -i );
    }

    else
    {
      printf("%d", +i );
    }

  return 0;
}