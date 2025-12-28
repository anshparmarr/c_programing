#include <stdio.h>

void PrintString(char arr[]);

int main()
{
char name[50];
char fullname[50];  
printf("Please Enter the desired string");
// scanf("%s",name);

// printf("The String is : %s",name);
scanf("%s",fullname);
printf("The the full name is : %s ",fullname);

    return 0;
}
void PrintString(char arr[])
{
    for (int i = 0; arr[i] != '\0'; i++)
    {
        printf("%c", arr[i]);
    }
}