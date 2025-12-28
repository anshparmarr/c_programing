#include <stdio.h>
int main(int argc, char const *argv[])
{
    for (int i = 5; i <= 50; i++)
    {

        if (i%2 ==0)
        {
            // break;
            continue;
            // printf("The no. is : %d\n", i);
        }
        printf("The no. is : %d\n", i);
    }

    return 0;
}
