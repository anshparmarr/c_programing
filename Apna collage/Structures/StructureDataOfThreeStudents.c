#include<stdio.h>
#include<string.h>
struct student1{
    char name[100];
    float cgpa;
    int rollno;
};
struct student2{
    char name[100]; 
    float cgpa;
    int rollno;
};struct student3{
    char name[100];
    float cgpa;
    int rollno;
};
int main()
{
    struct student1 s1;
    strcpy(s1.name,"Ansh");
    s1.rollno = 2128;
    s1.cgpa = 9.9;
    struct student2 s2;
    strcpy(s2.name,"Ayush");
    s2.rollno = 2129;
    s2.cgpa = 9.9;
    struct student3 s3;
    strcpy(s3.name,"Aditya");
    s3.rollno = 2117;
    s3.cgpa = 10; 
    printf("student name : %s\n",s1.name);
    printf("student roll no. : %d\n",s1.rollno);
    printf("student cgpa : %f\n",s1.cgpa);
    
    printf("student name : %s\n",s2.name);
    printf("student roll no. : %d\n",s2.rollno);
    printf("student cgpa : %f\n",s2.cgpa);
    
    printf("student name : %s\n",s3.name);
    printf("student roll no. : %d\n",s3.rollno);
    printf("student cgpa : %f\n",s3.cgpa);
    return 0;
}