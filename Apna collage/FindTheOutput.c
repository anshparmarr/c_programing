#include<stdio.h>
int main(int argc, char const *argv[])
{
    
    int *ptr;
    int x;
    ptr = &x;
    *ptr = 0;// isme x ptr ke andar jo bhi adress hai usme hum jayenge aur 0 store karwa denge.
    printf("x=%d\n",x);
    printf("*ptr = %d\n",*ptr);\
  *ptr += 5; // it means that *ptr = *ptr +5 ab x mein 5 add kr do becuase isme ptr mein stored address wali value ko change kr sakte hain.
    printf("x = %d\n",x);
    printf("*ptr = %d\n",*ptr);
    (*ptr)++;
    printf("x = %d\n",x);
    printf("*ptr = %d\n", *ptr);

    return 0;
}
