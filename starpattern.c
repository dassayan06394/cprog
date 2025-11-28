#include <stdio.h>

int main() 
{
    int n=5;

    for (int i = 1; i <= n; i++) {
        // Inner loop for printing stars in each row
        for (int j = 1; j <= i; j++) {
            printf("* "); // Print a star followed by a space
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}