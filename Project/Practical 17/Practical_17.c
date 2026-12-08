(a)
#include <stdio.h>
int main()
{
    int first = 0, second = 1, next;
    int i;
    printf("First 10 Fibonacci Numbers:\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
   }

(b)
#include <stdio.h>
int main()
{
    int n, i, sum = 0;

    printf("Enter the value of N: ");

    scanf("%d", &n);

    // Calculating sum of even numbers
    for (i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers till %d = %d\n", n, sum);

    return 0;
}

(c)
#include <stdio.h>
int main()
{
    int i;

    // Demonstrating break statement
    printf("Break Statement:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
        {
            break;
        }

        printf("%d ", i);
    }

    // Demonstrating continue statement
    printf("\n\nContinue Statement:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
        {
            continue;
        }

        printf("%d ", i);

    }

    // Demonstrating goto statement
    printf("\n\nGoto Statement:\n");

    i = 1;

start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
