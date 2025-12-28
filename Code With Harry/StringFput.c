#include<stdio.h>
int main()
{
    FILE*ptr;
    ptr=fopen("Codeharry.txt","w");
    // char string[100];
    fputc('o',ptr);
// now if we want to type a full line to an another file then we can use as
// the syntax is : we can use fputs :
fputs(" Hyy! It's me ansh a fan of harmione",ptr);
   fclose(ptr);

    return 0;
}