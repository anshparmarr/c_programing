#include <stdio.h>
int main() {
    int n = 5;
    printf("Multiplication Table of %d:\n", n);

    for(int i = 1; i <= 10; i++) {
        // printf("%d x %d = %d\n", n, i, n * i);
        int multiply = i*n;
        printf("%d X %d : %d\n",n,i,multiply);
    }
    return 0;
}
