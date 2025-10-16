#include <stdio.h>

int main() {
    int i, j;

    // Loop for rows from 1 to 5
    for(i = 1; i <= 5; i++) {
        // Inner loop to print i times
        for(j = 1; j <= i; j++) {
            printf("%d ", i * i);  // Print square of i
        }
        printf("\n");  // Move to the next line
    }

    return 0;
}

