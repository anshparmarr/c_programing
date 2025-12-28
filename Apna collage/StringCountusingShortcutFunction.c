#include <stdio.h>
#include<string.h>
void CountLength(char arr[]);
int main()
{
    char name[100];
    printf("Enter any desired string : ");
    fgets(name,100,stdin);
    CountLength(name);
    char FirstStr[] = "Hello";
    char SecondStr[] = "World";
    printf("The length is : %d\n",strlen(name));
    printf("%s",strcat(FirstStr,SecondStr));
    return 0;
}

void CountLength(char arr[])
{
    char Number = 'n';
    int sum = 0;
    for (int i = 0; arr[i] != '\0'; i++)
    { if(arr[i]==Number){
        sum = sum + 1;
    }
    }
    printf("\nThe sum is : %d \n", sum);
}
