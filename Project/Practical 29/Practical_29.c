#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100], result[200];
    int choice;

    do
    {
        printf("\n----- STRING FUNCTIONS MENU -----\n");
        printf("1. Find Length (strlen)\n");
        printf("2. Copy String (strcpy)\n");
        printf("3. Compare Strings (strcmp)\n");
        printf("4. Concatenate Strings (strcat)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                printf("Length = %lu\n",
                       (unsigned long)strlen(str1));
                break;

            case 2:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                strcpy(result, str1);
                printf("Copied String = %s\n", result);
                break;

            case 3:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                if(strcmp(str1, str2) == 0)
                    printf("Strings are equal.\n");
                else if(strcmp(str1, str2) < 0)
                    printf("First string is smaller.\n");
                else
                    printf("First string is greater.\n");
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                strcpy(result, str1);
                strcat(result, str2);

                printf("Concatenated String = %s\n", result);
                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                {
                    int i, len = strlen(str1);

                    for(i = 0; i < len / 2; i++)
                    {
                        char temp = str1[i];
                        str1[i] = str1[len - i - 1];
                        str1[len - i - 1] = temp;
                    }
                }

                printf("Reversed String = %s\n", str1);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while(choice != 6);
       return 0;
}
