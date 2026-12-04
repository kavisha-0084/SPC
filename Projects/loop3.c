#include <stdio.h>

int main(void) {
    long long num;
    long long temp;
    long long reversed = 0;
    int count = 0;
    int is_negative = 0;

    printf("====================================================\n");
    printf("       COUNT DIGITS & REVERSE NUMBER PROGRAM        \n");
    printf("====================================================\n\n");

    printf("Enter an integer: ");
    if (scanf("%lld", &num) != 1) {
        printf("Error: Invalid numeric input.\n");
        return 1;
    }

    if (num == 0) {
        count = 1;
        reversed = 0;
    } else {
        if (num < 0) {
            is_negative = 1;
            temp = -num;
        } else {
            temp = num;
        }

        while (temp != 0) {
            int rem = temp % 10;
            reversed = reversed * 10 + rem;
            count++;
            temp /= 10;
        }

        if (is_negative) {
            reversed = -reversed;
        }
    }

    printf("\n--- Results ---\n");
    printf("Original Number : %lld\n", num);
    printf("Total Digits    : %d\n", count);
    printf("Reversed Number : %lld\n", reversed);
    printf("====================================================\n");

    return 0;
}
