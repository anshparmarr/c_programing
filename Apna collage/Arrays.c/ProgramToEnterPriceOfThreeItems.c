#include<stdio.h>
int main(int argc, char const *argv[])
{
    float price[3];
    printf("1st Item : ");
    scanf("%f",&price[0]);
     printf("2nd Item : ");
    scanf("%f",&price[1]);
     printf("3rd Item : ");
    scanf("%f",&price[2]);
    printf("Total price 1 :%f ", price[0]+(0.18*price[0]));
    printf("Total price 2 : %f", price[1]+(0.18*price[1]));
    printf("Total price 3 : %f", price[2]+(0.18*price[2]));

    return 0;
}
