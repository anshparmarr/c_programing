#include <stdio.h>
#include <string.h>
struct student
{
    char name[100];
    int roll;
    float cgpa;
};
void Ravi(struct student s1);
void kisan(struct student *ptr);

int main()
{
    struct student s1 = {"Ansh", 2128, 9.9};
    Ravi(s1);
    // struct student *ptr = &s1;
    kisan(&s1);
    // printf("The values using pointer are : %d\n The name is : %s\n",(*ptr).roll,(*ptr).name);
    // printf("The name is : %s\n",ptr->name);
    return 0;
}
void Ravi(struct student s1)
{
    printf("The name is : %s\n", s1.name);
  
}
void kisan(struct student *ptr){
  printf("The roll is : %d\n",ptr->roll);
  printf("The roll no. is ____ : %d\n",(*ptr).roll);// alternative.
}

