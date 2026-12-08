#include <stdio.h>
int main()
{
    int num, original, temp;
    int digit, count = 0, sum = 0;
    int power, i;

    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Negative numbers are not Armstrong numbers.\n");
        return 0;
    }

    original = num;
    temp = num;

    // Counting the number of digits
    do
    {
        count++;
        temp = temp / 10;
    } while (temp != 0);

    temp = num;

    // Calculating Armstrong sum using for loop
    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    // Checking Armstrong number
    if (sum == original)
    {
        printf("%d is an Armstrong number.\n", original);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", original);
    }

    return 0;
}
