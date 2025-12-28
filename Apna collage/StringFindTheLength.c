#include <stdio.h>

void PrintString(char arr[]);
void CountLength(char arr[]);
int main()
{
    char name[100];
    printf("Enter a string : ");
    fgets(name, 100, stdin);
    printf("The string is : %s", name);
    CountLength(name);
    return 0;
}
void PrintString(char arr[])
{
    for (int i = 0; arr[i] != '\0'; i++)
    {
        printf("%c", arr[i]);
    }
}
void CountLength(char arr[])
{
    int sum = 0;
    for (int i = 0; arr[i] != '\0'; i++)
    {
        printf("%d", i);
        sum = sum + 1;
    }
    printf("\nThe sum is : %d ", sum - 1);
}
