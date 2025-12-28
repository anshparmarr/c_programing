#include <stdio.h>

void printstr(char str[])
{
int i = 0;
while(str[i]!= '\0')
    
{
    printf("%c", str[i]);
    i++;
}
}
int main()
{
    char ster[5] = {'A', 'N', 'S', 'H', '\0'};
    // gets(ster);
    // printf("%s",ster);
    // puts(ster); // aliter.
    // printf(ster);
    printstr(ster);
    return 0;
}