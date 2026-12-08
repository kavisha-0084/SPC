(a)
#include <stdio.h>
int main()
{
    int i, j;

    // Outer loop controls rows
    for (i = 1; i <= 5; i++)
    {
        // Inner loop prints stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");

        }

        // Move to the next line
        printf("\n");
    }

    return 0;
}

(b)
#include <stdio.h>
int main()
{
    int i, j, space;

    // Outer loop controls rows
    for (i = 1; i <= 6; i++)
    {
        // Printing spaces
        for (space = 1; space <= 6 - i; space++)
        {
            printf("  ");
        }

        // Printing stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        // Moving to next line
        printf("\n");
    }

    return 0;
}
