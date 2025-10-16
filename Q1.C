#include<stdio.h>

int main() {
    char a;

    // Prompt the user to enter a character
    printf("Enter any alphabet: ");
    scanf("%c", &a);  // Read the character input

    // Check if the character is a vowel using switch
    switch(a) {
        // Vowel cases (both lowercase and uppercase)
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is vowel", a);  // If it's a vowel
            break;

        // If not a vowel
        default:
            printf("%c is not vowel", a);
    }

    return 0; // End of program
}

