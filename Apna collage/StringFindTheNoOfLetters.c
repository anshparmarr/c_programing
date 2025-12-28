#include <stdio.h>

// void PrintString(char arr[]);
void CountLength(char arr[]);
int main()
{
    char name[100];
    printf("Enter any desired string : ");
    fgets(name,100,stdin);
    CountLength(name);
    // printf("The total no. of n Present is the word is : %s",CountLength(name));
    return 0;
}
// void PrintString(char arr[])
// {
//     for (int i = 0; arr[i] != '\0'; i++)
//     {
//         printf("%c", arr[i]);
//     }
// }
void CountLength(char arr[])
{
    char Number = 'n';
    int sum = 0;
    for (int i = 0; arr[i] != '\0'; i++)
    { if(arr[i]==Number){
        sum = sum + 1;
    }
    }
    printf("\nThe sum is : %d ", sum);
}
