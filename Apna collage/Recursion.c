#include<stdio.h>
void helloWorld(int count);
int main(int argc, char const *argv[])
{
   helloWorld(5);
   helloWorld(2);
    return 0;
    // recursive function
} void helloWorld(int count){
    if(count == 0){
    return;
}
 printf("Hello World\n");
   helloWorld(count-1);
}