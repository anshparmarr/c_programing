#include <stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen("Ansh.txt", "w");//if we write "a" instead of "w" then it will append.
    // char ch;

    fprintf(fptr, "%c", 'M');
    fprintf(fptr, "%c", 'A');
    fprintf(fptr, "%c", 'N');
    fprintf(fptr, "%c", 'G');
    fprintf(fptr, "%c", 'O');
    fclose(fptr);
    return 0;
}
