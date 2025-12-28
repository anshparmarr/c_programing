#include <stdio.h>
#include<string.h>
struct student
{
    int roll;
    float cgpa;
    char name[100];
};
int main()
{
    struct student ece[100];
    ece[0].roll = 2128;
    ece[0].cgpa = 9.9;
    ece[3].roll = 2229;
    ece[3].cgpa = 9.7;
    strcpy(ece[3].name,"Ayush"); 

    strcpy(ece[0].name,"Ansh");
    printf("student name : %s\n",ece[0].name);
    printf("student roll no. : %d\n",ece[0].roll);
    printf("student cgpa : %f\n",ece[0].cgpa);
    printf("Student name : %s\n",ece[3].name);
    printf("student roll no. : %d\n",ece[3].roll);
    printf("student cgpa : %f\n",ece[3].cgpa);
    return 0;
}