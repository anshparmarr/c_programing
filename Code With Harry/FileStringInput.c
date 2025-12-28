#include <stdio.h>
int main(int argc, char const *argv[])
{
    FILE *ptr;
    char string[100] = {"The ansh is a +\n a horse\na lion"};
    ptr = fopen("codeharry.txt", "r");

    
    // fprintf(ptr, "%s", string);
    // printf("%s\n", string);
    fgets(string,100,ptr);
    printf("The content of the file is : %s",string);
    //     printf("The content of the file is : ");
    //     while(fgets(string,100,ptr)!=NULL){
    // printf("%s",string);
    //     }
    fclose(ptr);
    return 0;
}
