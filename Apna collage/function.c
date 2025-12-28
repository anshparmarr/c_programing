#include<stdio.h>
// Decleration/prototype
void printhello();
int main(int argc, char const *argv[])
{
     printhello(); //function call
     int x =1;
     printf("%d\n",x);
     printhello();
    return 0;

    // function defination..
} void printhello() {
     printf("Hello World");
}
