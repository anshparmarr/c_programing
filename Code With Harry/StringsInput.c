#include <stdio.h>

void printstr(char str[])
{
    int i = 0;
    while (str[i] != '\0')

    {
        printf("%c", str[i]);
        i++;
    }
}
int main()
{
    // char ster[5] = {'A', 'N', 'S', 'H', '\0'};
    char ster[1];
    printf("Please Enter something to duplicate. : ");
        gets(ster);
    // printstr(ster);
    printf("%s",ster);
    return 0;
}