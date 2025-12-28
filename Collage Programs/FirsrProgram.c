// Program to swap two no.s
#include <stdio.h> /*header file*/
int main(int argc, char const *argv[]) //main function
{
    int a, b, sum, sub, div, mul;// decleration of variable
    printf("Enter a no. : "); //to print the statement
    scanf("%d%d", &a, &b); // to provide the input from the user
    sum = a + b;
    sub = a - b;
    div = a / b;
    mul = a * b;
    printf("The sum is :%d \n ", sum);
    printf("The substraction is :%d \n ", sub);
    printf("The div is :%d \n ", div);
    printf("The multiplication is :%d \n ", mul);

    return 0;
}
