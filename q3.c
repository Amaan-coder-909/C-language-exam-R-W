#include <stdio.h>

// Function to reverse the string
void reverseString(char str[]) {
    int start = 0;
    int end = 0;

    // Find the length of the string manually
    while (str[end] != '\0') {
        end++;
    }
    end--;  // Move to the last character (not the null terminator)

    // Swap characters from start to end
    while (start < end) {
        // Swap str[start] and str[end]
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        start++;
        end--;
    }
}

int main() {
    char str[100];

    // Input string from user
    printf("Enter a string: ");
    scanf("%s", str);  // Note: this won't read spaces; for full lines, use fgets()

    // Call the reverse function
    reverseString(str);

    // Output the reversed string
    printf("Reversed string: %s\n", str);

    return 0;
}

