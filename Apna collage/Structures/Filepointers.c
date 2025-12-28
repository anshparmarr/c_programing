// #include<stdio.h>
// int main()
// {
//     FILE*fptr;
//    fptr = fopen("Ansh.txt", "r");
//    fclose(fptr);
//     return 0;
// }
#include <stdio.h>

int main() {
    FILE *fptr;
    fptr = fopen("Ansh.txt", "r");

    if (fptr == NULL) {
        printf("File not found!\n");
        return 1;  // exit program safely
    }

    printf("File opened successfully!\n");
    fclose(fptr);
    return 0;
}
