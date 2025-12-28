#include <stdio.h>
int main(int argc, char const *argv[])
{
    int age = 22;
    int *ptr = &age;
    // address
    int *_age = ptr;
    printf("%u\n", &age);
    printf("%u\n", ptr);
    printf("%u\n", &ptr);
    printf("%u\n", _age);
    printf("%u\n", *_age);
    return 0;
}
