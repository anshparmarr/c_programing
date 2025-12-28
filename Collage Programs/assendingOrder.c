#include <stdio.h>
int main()
{
    int arr[] = {4, 3, 1, 5, 9};
    for (int i = 0; i <= 4; i++)
    {
        int a = arr[i];
        int b = arr[i + 1];
        int temp = 0;
        for (int i = 0; i <= 4; i++)
        {
            if (arr[i] < arr[i+1])
            {
                 temp = arr[i];
                 arr [i]= arr[i + 1];
                 arr[i+1] = temp;
            }
        }
    }
    for (int i = 0; i <= 4; i++)
    {
        printf("%d", arr[i]);
    }
    return 0;
}