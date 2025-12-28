#include <stdio.h>
void Namaste();
void Bonjour();
int main(int argc, char const *argv[])
{
    printf("Enter f for french & i for Indin : ");
    char ch;
    scanf("%c", &ch);
    if (ch == 'i')
    {
        Namaste();
    }
    else if ( ch == 'f') 
    {
        Bonjour();
    } else{
        printf("wrong word");
    }

    return 0;
}
void Namaste()
{
    printf("Namaste");
}
void Bonjour()
{
    printf("Bonjour");
}