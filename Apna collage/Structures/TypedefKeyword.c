#include<stdio.h>
#include<string.h>
typedef struct student{
        int roll;
        float cgpa;
        char name[100];
    }st;
int main()
{
    st s1 = {2121,9.9,"Ansh"};
    printf("The roll no. is %d\n",s1.roll);
    return 0;
}