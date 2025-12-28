#include<stdio.h>
int main(int argc, char const *argv[])
{
    int n;//Enter marks
    printf("ENter marks : ");
    scanf("%d",&n);
    if(n>30 && n<=100){
        printf("The student is Pass \n");
    }
    else if (n<=30 && n>=0){
        printf("The student is Fail \n");
    }
    else{
        printf("Please Enter the marks again.");
    }
    return 0;
}
