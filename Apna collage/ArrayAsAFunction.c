#include<stdio.h>
void PrintANo(int array[] , int n);

int main()
{
    int arr[] = {1,2,3,4};
 PrintANo(arr,4);
    return 0;
}
void PrintANo(int array[] , int n){
    for(int i=0;i<n;i++)
    printf("The Value at %d is %d \n",i,array[i]);

}