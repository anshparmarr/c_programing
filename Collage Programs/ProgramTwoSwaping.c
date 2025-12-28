#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a, b, temp;
    printf("enter two numbewrs");
    scanf("%d%d", &a, &b);

    printf("before swaping the value of two numbers\n a=%d\n b=%d\n", a, b);
    temp = a;
    a = b;
    b = temp;
    printf("after swaping the value of two numbers\n a=%d\n b=%d\n", a, b);
    return 0;
}
