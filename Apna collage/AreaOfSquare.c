#include<stdio.h>
int main(int argc, char const *argv[])
{
    int l;
    printf("Enter the side of square : ");
    scanf("%d",&l);
    int area = l*l*l*l;
    printf("The Area of the the square having length %d is : %d",l,area);
    return 0;
}
