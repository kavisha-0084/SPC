#include <stdio.h>
#include <string.h>

#define MAX_LIMIT 100

// Helper function prototypes
void customStrRev(char *str);
void clearBuffer();

int main() {
    int choice;
    char str1[MAX_LIMIT], str2[MAX_LIMIT], temp[MAX_LIMIT];

    printf("--- Welcome to the String Utility Toolkit ---\n");

    while (1) {
        printf("\n=========================================\n");
        printf("              MAIN MENU                  \n");
        printf("=========================================\n");
        printf("1. Calculate String Length (strlen)\n");
        printf("2. Copy String (strcpy)\n");
        printf("3. Concatenate Strings (strcat)\n");
        printf("4. Compare Two Strings (strcmp)\n");
        printf("5. Find Substring (strstr)\n");
        printf("6. Reverse a String (strrev equivalent)\n");
        printf("7. Exit Program\n");
        printf("-----------------------------------------\n");
        printf("Enter your choice (1-7): ");
        
        if (scanf("%d", &choice) != 1) {
            printf("Invalid selection! Please enter a number.\n");
            clearBuffer();
            continue;
        }
        clearBuffer(); // Clear newline from input buffer

        if (choice == 7) {
            printf("\nExiting program. Goodbye!\n");
            break;
        }

        switch (choice) {
            case 1: // strlen
                printf("\nEnter a string: ");
                fgets(str1, MAX_LIMIT, stdin);
                str1[strcspn(str1, "\n")] = '\0'; // Strip newline

                printf("Result: Length of \"%s\" is %lu characters.\n", str1, strlen(str1));
                break;

            case 2: // strcpy
                printf("\nEnter source string to copy: ");
                fgets(str1, MAX_LIMIT, stdin);
                str1[strcspn(str1, "\n")] = '\0';

                // Copy str1 into temp
                strcpy(temp, str1);
                printf("Result: Source string successfully copied to destination.\n");
                printf("Destination String: \"%s\"\n", temp);
                break;

            case 3: // strcat
                printf("\nEnter the 1st string: ");
                fgets(str1, MAX_LIMIT, stdin);
                str1[strcspn(str1, "\n")] = '\0';

                printf("Enter the 2nd string to append: ");
                fgets(str2, MAX_LIMIT, stdin);
                str2[strcspn(str2, "\n")] = '\0';

                // Concatenate str2 to str1
                // Ensure str1 has enough space allocated to avoid buffer overflows!
                strcat(str1, " "); // Add a clean space separator
                strcat(str1, str2);
                printf("Result: Concatenated string: \"%s\"\n", str1);
                break;

            case 4: // strcmp
                printf("\nEnter the 1st string: ");
                fgets(str1, MAX_LIMIT, stdin);
                str1[strcspn(str1, "\n")] = '\0';

                printf("Enter the 2nd string to compare: ");
                fgets(str2, MAX_LIMIT, stdin);
                str2[strcspn(str2, "\n")] = '\0';

                int compareResult = strcmp(str1, str2);
                if (compareResult == 0) {
                    printf("Result: Both strings are exactly equal.\n");
                } else if (compareResult > 0) {
                    printf("Result: \"%s\" is lexicographically GREATER than \"%s\".\n", str1, str2);
                } else {
                    printf("Result: \"%s\" is lexicographically SMALLER than \"%s\".\n", str1, str2);
                }
                break;

            case 5: // strstr
                printf("\nEnter the main sentence/string: ");
                fgets(str1, MAX_LIMIT, stdin);
                str1[strcspn(str1, "\n")] = '\0';

                printf("Enter the substring search key: ");
                fgets(str2, MAX_LIMIT, stdin);
                str2[strcspn(str2, "\n")] = '\0';

                // strstr returns a pointer to the first occurrence of str2 in str1, or NULL
                char *subPointer = strstr(str1, str2);
                if (subPointer != NULL) {
                    printf("Result: Substring found! First occurrence starts at index: %ld\n", subPointer - str1);
                    printf("Matched remainder of string: \"%s\"\n", subPointer);
                } else {
                    printf("Result: Substring not found.\n");
                }
                break;

            case 6: // strrev (In-place Custom Reverse)
                printf("\nEnter string to reverse: ");
                fgets(str1, MAX_LIMIT, stdin);
                str1[strcspn(str1, "\n")] = '\0';

                customStrRev(str1);
                printf("Result: Reversed string is: \"%s\"\n", str1);
                break;

            default:
                printf("\nWarning: Invalid choice! Please select an option between 1 and
