#include<stdio.h>
int main(int argc, char const *argv[])
{
    int x;
    printf("Enter The Age Of Person : ");
    scanf("%d",&x);
    if (x>=18)
    {
        /* code */printf("The Person Is An Adult.\n");
        printf("Ther person is eligible for vote.\n");
    }
    else{
        printf("The Person is Minnor \n ");
        printf("Thr person is not eligible for vote.\n");
    }
    
    return 0;
}
