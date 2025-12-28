#include<stdio.h>
float calpercentage(int science , int math , int sanskrit);
int main(int argc, char const *argv[])
{ 
   printf("The Percentage of the students is : %f",calpercentage(100,25,25));
    return 0;
} 
float calpercentage(int science , int math , int sanskrit){
   float percentage = (science+math+sanskrit)*100/300;
    return percentage;
}
