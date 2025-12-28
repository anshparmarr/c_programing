#include<stdio.h>
int main(int argc, char const *argv[])
{
    int age = 22;
    int _age = 23;
    int *ptr = &age;
    int *_ptr = &_age;
    printf("Difference = %u\n", ptr-_ptr);
    _ptr = &age;
    printf("Comparision = %u\n", ptr == _ptr);

    return 0;
}
