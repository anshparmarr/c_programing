#include<stdio.h>
int main(int argc, char const *argv[])
{
    int marks[3];
    printf("Enter phy : ");
    scanf("%d",&marks[0]);
     printf("Enter Chem : ");
    scanf("%d",&marks[1]);
     printf("Enter Maths : ");
    scanf("%d",&marks[2]);
    printf("Phy = %d, chem = %d,maths = %d\n",marks[0],marks[1],marks[2]);

    return 0;
}
