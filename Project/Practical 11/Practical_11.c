#include <stdio.h>
int main()
{
    int n, i = 1, sum = 0;
// Taking input from the user
    printf("Enter a positive number: ");
    scanf("%d", &n);
// Checking for valid input
    if (n <= 0)
    {
        printf("Please enter a positive number.\n");
        return 0;
    }
// Calculating sum using while loop
    while (i <= n)
    {
        sum = sum + i;
        i++;
    }
 // Displaying the result
    printf("Sum of first %d natural numbers = %d\n", n, sum);
return 0;
}
