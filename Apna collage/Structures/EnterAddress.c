#include<stdio.h>
#include<string.h>
struct address {
    int houseno;
    int block;
    char city[100];
    char state[100];
};
int main()
{
   struct address arr[100];

//     arr[0].houseno = 01;
//     arr[0].block = 01;
//     strcpy(arr[0].city,"Hamirpur");
//     strcpy(arr[0].state,"Himachal Pradesh");
   
//     arr[1].houseno = 02;
//     arr[1].block = 02;
//     strcpy(arr[1].city,"Hamirpur");
//     strcpy(arr[1].state,"Himachal Pradesh");
   

//     arr[2].houseno = 03;
//     arr[2].block = 03;
//    strcpy(arr[2].city,"Hamirpur");
//     strcpy(arr[2].state,"Himachal Pradesh");
    // printf("the address of 1st person is : \n");
    // printf("The house no. is : %d\n the block is : %d\n the city name is : %s\n the state name is : %s\n",arr[0].houseno,arr[0].block,arr[0].city,arr[0].state);
   
    //  printf("the address of 1st person is : \n");
    // printf("The house no. is : %d\n the block is : %d\n the city name is : %s\n the state name is : %s\n",arr[1].houseno,arr[1].block,arr[1].city,arr[1].state);

    //  printf("the address of 1st person is : \n");
    // printf("The house no. is : %d\n the block is : %d\n the city name is : %s\n the state name is : %s\n",arr[2].houseno,arr[2].block,arr[2].city,arr[2].state);
    return 0;
}