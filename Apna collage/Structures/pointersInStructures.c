#include<stdio.h>
#include<string.h>
 struct student {
    char name[100];
    int roll;
    float cgpa;
 };
 int main()
 {
    struct student s1 = {"Ansh",2128,9.9};
    struct student*ptr = &s1;
    printf("The values using pointer are : %d\n The name is : %s\n",(*ptr).roll,(*ptr).name);
    printf("The name is : %s\n",ptr->name);
    return 0;
 }