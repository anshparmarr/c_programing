#include <stdio.h>

void PrintString(char arr[]);

int main()
{
    char FirstName[] = "Ansh";
    char LastName[] = "Parmar";
    PrintString(FirstName);
    printf(" ");
    PrintString(LastName);

    return 0;
}
void PrintString(char arr[])
{
    for (int i = 0; arr[i] != '\0'; i++)
    {
        printf("%c", arr[i]);
    }
}