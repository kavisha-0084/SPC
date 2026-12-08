(a)
#include <stdio.h>
// Function to calculate factorial
int factorial(int n)
{
    int i, fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0 || num > 12)
    {
        printf("Enter a number between 0 and 12.\n");
    }
    else
    {
        printf("Factorial of %d = %d\n",
               num, factorial(num));
    }

    return 0;
}

(b)
#include <stdio.h>
// Function to check prime number
int isPrime(int n)
{
    int i;

    if (n <= 1)
    {
        return 0;
    }

    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (isPrime(num))
    {
        printf("%d is a Prime Number.\n", num);
    }
    else
    {
        printf("%d is not a Prime Number.\n", num);
    }

    return 0;
}

(c)
#include <stdio.h>
// Function to swap two numbers
void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int num1, num2;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    printf("\nBefore Swapping:\n");
    printf("First Number = %d\n", num1);
    printf("Second Number = %d\n", num2);

    // Calling swap function
    swap(&num1, &num2);

    printf("\nAfter Swapping:\n");

    printf("First Number = %d\n", num1);
    printf("Second Number = %d\n", num2);

    return 0;
}
