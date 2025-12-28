// #include<stdio.h>
// int main()
// {
//     FILE*ptr;
//     ptr = fopen("Codeharry.txt","r");
//     char string[100];
//     fgets(string,5,ptr);
//     printf("the line I read is : %s\n",string);
//     fclose(ptr);
//     return 0;
// }


// now if we want to read the full file data we can use loop 
// such that : 


// #include<stdio.h>
// int main()
// {
//     FILE*ptr;
//     ptr=fopen("Codeharry.txt","r");
//     char string[100];
//     while (fgets(string,100,ptr)!=NULL)
//     {
//     printf("%s",string);
//     }
//     fclose(ptr);
//     return 0;
// }