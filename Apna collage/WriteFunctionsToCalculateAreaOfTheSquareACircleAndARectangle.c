#include<stdio.h>
float squareArea(float side);
float circleArea(float radius);
float rectangleArea(float a,float b);
int main(int argc, char const *argv[])
{
    float a= 5.0;
    float b=10.0;
    printf("The area of the rectangle is : %f",rectangleArea(a,b));
    return 0;
} float squareArea(float side);

float circleArea(float radius);

float rectangleArea(float a, float b)
{return a*b;}