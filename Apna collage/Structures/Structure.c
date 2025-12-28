#include <stdio.h>
#include<string.h>
struct student
{
    int roll;
    float cgpa;
    // float cgpa2;
    char name[100];
};
int main()
{
    struct student s1;
    s1.roll = 2128;
    s1.cgpa = 9.8;
    // s1.cgpa2 = 10;
    // s1.cgpa2 = 11;
    strcpy(s1.name,"Ansh");
    printf("student name : %s\n",s1.name);
    printf("student roll no. : %d\n",s1.roll);
    printf("student cgpa : %f\n",s1.cgpa);
        // printf("student cgpa after some time : %f\n",s1.cgpa2);
//   printf("student cgpa after some time : %f\n",s1.cgpa2);
    return 0;
}