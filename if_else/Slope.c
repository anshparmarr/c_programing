#include <stdio.h>
int main()
{
    double x1, x2, x3, y1, y2, y3;
    printf("enter the value : ");
    scanf("%lf", &x1);
    printf("enter the value : ");
    scanf("%lf", &x2);
    printf("enter the value : ");
    scanf("%lf", &x3);
    printf("enter the value : ");
    scanf("%lf", &y1);
    printf("enter the value : ");
    scanf("%lf", &y2);
    printf("enter the value : ");
    scanf("%lf", &y3);
    double m1 = (y2 - y1) / (x2 - x1);
    double m2 = (y3 - y2) / (x3 - x2);
    printf("The slope is : %lf\n and the slop of of another line is this :%lf", m1, m2);
    return 0;
}