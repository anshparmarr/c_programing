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
  struct student s1 = {2128,9.9,"Ansh"};
  printf("student roll = %d\n",s1.roll);
    return 0;
}