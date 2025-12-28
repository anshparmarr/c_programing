#include<stdio.h>
// void swap(int a, int b);
void _swap(int *a, int *b);
int main(int argc, char const *argv[])
{ int x=3 , y=4;
    _swap(&x, &y);
    printf("The value of a=%d and b=%d",x,y);

    return 0;
}
// Call By Value.
// void swap(int a, int b){
//     int t = a;
//     a = b;
//     b = t;
//     printf("a=%d and b=%d\n",a,b);
// }
void _swap(int *a, int *b){
    int t = *a;
    *a =*b;
    *b =t;
}