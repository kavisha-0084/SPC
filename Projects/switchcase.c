#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;

    printf("Enter any alphabet: ");
    if (scanf(" %c", &ch) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // Check if the input is actually an alphabetic character
    if (!isalpha(ch)) {
        printf("Error: '%c' is not an alphabetic character.\n", ch);
        return 1;
    }

    // Using switch case to determine vowel or consonant
    switch (tolower(ch)) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("'%c' is a Vowel.\n", ch);
            break;
        default:
            printf("'%c' is a Consonant.\n", ch);
            break;
    }

    return 0;
}
