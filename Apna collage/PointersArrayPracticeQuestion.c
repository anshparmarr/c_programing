#include <stdio.h>
void sumEven(int array[], int n);
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
    sumEven(arr, 8);
    return 0;
}
void sumEven(int array[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        // printf("The value at %d is : %d\n", i, array[i]);

        if (array[i] % 2 == 0)
        {
            printf("The no. at %d is even.\n",i);
            sum = sum+array[i];
        }
    }
        printf("The sum of the even no.s is : %d\n",sum);
    
}