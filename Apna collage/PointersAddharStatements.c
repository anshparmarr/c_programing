#include <stdio.h>
int main()
{
    int arr[8] = {2, 4, 6, 8, 10, 12, 14, 16};
    for (int i = 0; i <8; i++)
    {
        // printf("%d\n", *(&arr[i]));
printf("The %d Index is : ",i);
scanf("%d",(arr+i));
    }
    for(int j = 0;j<8;j++){
        printf("The addhar is : %d\n",*(arr+j));
    }
    return 0;
} 