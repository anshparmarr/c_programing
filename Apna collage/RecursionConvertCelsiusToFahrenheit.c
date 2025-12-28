#include<stdio.h>
int Celsius(int n);
int main(int argc, char const *argv[])
{ 
    printf("The Conversion value is : %d",Celsius(7));
    return 0;
} 
int Celsius(int n){
    int Farenheit = n+273;
    // printf("%d",Farenheit);
    return Farenheit;

}
