#include <stdio.h>
int main(int argc, char const *argv[])
{
    for (int i = 1; i <= 5; i++)
    {

        if (i == 3)
        {
            // break;
            continue;
        }
        printf("The no. is : %d\n", i);
    }

    return 0;
}
