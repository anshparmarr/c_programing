#include <stdio.h>
void Reverse(int Array[], int n);
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    Reverse(arr, 5);
    return 0;
}
void Reverse(int Array[], int n)
{

    for (int i = 0; i < n / 2; i++)
    {
        int temp = Array[i];
        Array[i] = Array[n - i - 1];
        // Array[n - i - 1] = temp;
        // printf("The reverse is : %d\n", firstvalue);
        // printf("The reverse of 2nd is : %d\n", secondvalue);
    }
    for (int i = 0; i < n; i++)
    {
        printf("Ther reverse is : %d   \n", Array[i]);
    }
}
