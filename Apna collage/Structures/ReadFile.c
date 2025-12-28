// #include <stdio.h>
// #include <string.h>
// int main()
// {
//     FILE *fptr;
//     fptr = fopen("Ansh.txt", "r");
//     char ch;
//     fscanf(fptr, "%c", &ch);
//     printf("character = %c\n", ch);
//     fscanf(fptr, "%c", &ch);
//     printf("character = %c\n", ch);
//     fscanf(fptr, "%c", &ch);
//     printf("character = %c\n", ch);
//     fscanf(fptr, "%c", &ch);
//     printf("character = %c\n", ch);
//     fscanf(fptr, "%c", &ch);
//     printf("character = %c\n", ch);

//     fclose(fptr);
//     return 0;
// }
#include<stdio.h>
#include<string.h>
int main()
{
    FILE *fptr;
    fptr = fopen("Ansh.txt","r");// Open The File For Reading.
    if(fptr == NULL){
        printf("Error opening file");
        return 1;
    }
    char ch[100];
    fgets(ch,100,fptr); // read a line from file .
    // fscanf(fptr,"%s",&ch[100]);
    // printf("character = %s",ch[100]);
    printf("file content : %s",ch);//Print The line from file

    fclose(fptr);
    return 0;
}