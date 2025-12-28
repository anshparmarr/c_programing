#include <stdio.h>
void calculatePrice(float value);
int main()
{
    float value;
    printf("Enter the amt. : ");
    scanf("%f", &value);
    calculatePrice(value);
    value = value + 100;
    calculatePrice(value);

    return 0;
}
void calculatePrice(float value)
{
    value = value + (value * 0.18);
    printf(" The final Price is : %f", value);
}