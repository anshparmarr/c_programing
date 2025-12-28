#include<stdio.h>
int main(int argc, char const *argv[])
{
    FILE*ptr;
    char string[100];
   ptr = fopen("codeharry.txt","r");
    
    // fscanf(ptr,"%s",string);
    // printf("The content of the file is : %s\n",string);
    printf("The content of the file is : ");
    while(fgets(string,100,ptr)!=NULL){
printf("%s",string);
    }
    fclose(ptr);
    return 0;
}

