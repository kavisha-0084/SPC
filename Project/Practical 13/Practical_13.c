#include <stdio.h>
int main()
{
    int num, temp, digit;
    int count = 0, reverse = 0;

    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    // Counting digits and reversing the number
    if (temp < 0)
    {
        temp = -temp;
    }

    if (temp == 0)
    {
        count = 1;
    }

    while (temp != 0)
    {
        digit = temp % 10;

        reverse = reverse * 10 + digit;

        count++;

        temp = temp / 10;
    }

    // Displaying the results
    if (num < 0)
    {
        reverse = -reverse;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", reverse);

    return 0;
}
