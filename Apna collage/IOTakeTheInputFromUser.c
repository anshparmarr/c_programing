#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("Apna.txt", "w");
    char name[100];
    int age;
    float cgpa;
    printf("Enter the name ");
    scanf("%s", &name);
    printf("Enter the age ");
    scanf("%d", &age);
    printf("Enter the cgpa ");
    scanf("%f", &cgpa);
    fprintf(ptr, "Name = %s\nAge = %d\nCGPA = %.2f\n", name, age, cgpa);
    return 0;
}