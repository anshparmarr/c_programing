#include <stdio.h>
int main(int argc, char const *argv[])
{
    char ch;
    printf("Enter any character : ");
    scanf("%c", &ch);
    if (ch >= 'A' && ch <= 'Z')
    {
        printf("The character is from upper case");
    }
    else if(ch>='a' && ch<='z')
    {
        printf("The character is from lower case");
    }
    else
    {
        printf("The character is not valid");
    }
    return 0;
}
