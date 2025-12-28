#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr = fopen("Ansh.txt", "r");
    int ch;
    ch = fgetc(ptr);
    while (ch != EOF)
    {
        printf("%c", ch);
        ch = fgetc(ptr);
    }
    printf("\n");
    fclose(ptr);
    return 0;
}
