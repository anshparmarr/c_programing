#include<stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    printf("Enter Marks : ");
    scanf("%d",&n);
    if (n>=90 && n<=100)
    {
        /* code */printf("Excelent");
    }
    else if(n>=80 && n<90)
    printf("good");
    else if (n>=70 && n<80)
    {
        /* code */ printf("Nice try ");
     }
      else{
        printf("Need to improve.");
    }
    
    return 0;
}
