#include <stdio.h>
int main(int argc, char const *argv[])
{
    for (int i = 1; i <= 10; i++)
    {

        if (i == 6)
        {
            // break;
            continue;
        }
        printf("The no. is : %d\n", i);
    }

    return 0;
}
