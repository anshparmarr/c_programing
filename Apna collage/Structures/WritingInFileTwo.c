#include<stdio.h>
int main(int argc, char const *argv[])
{
    FILE*fptr;
    fptr = fopen("Ansh.txt","r");
    printf("%c\n",fgetc(fptr));

    return 0;
}
