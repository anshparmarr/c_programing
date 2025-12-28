#include <stdio.h>

int main() {
    int i, num, rem, sum;

    printf("Armstrong numbers between 1 and 500 are:\n");

    for(i = 1; i <= 500; i++) {
        num = i;
        sum = 0;

        // extract digits and find cube of each digit
        while(num > 0) {
            rem = num % 10;        // last digit
            sum += rem * rem * rem; // cube of digit
            num /= 10;             // remove last digit
        }

        if(sum == i) {
            printf("%d\n", i);
        }
    }

    return 0;
}
