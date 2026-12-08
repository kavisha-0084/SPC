#include <stdio.h>
int main()
{
    int n, first = 0, second = 1, next;
    int i = 1;

    // Taking input from the user
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    // Checking valid input
    if (n <= 0)
    {
        printf("Please enter a positive number of terms.\n");
        return 0;
    }

    // Generating Fibonacci series
    printf("Fibonacci Series: ");

    while (i <= n)
    {
        printf("%d ", first);

        next = first + second;

        first = second;
        second = next;

        i++;
    }

    return 0;
}
