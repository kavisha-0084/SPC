#include <stdio.h>

int main(void) {
    long long num;
    long long temp;
    long long sum = 0;
    int digits = 0;

    printf("====================================================\n");
    printf("         ARMSTRONG NUMBER CHECKER (FOR LOOP)        \n");
    printf("====================================================\n\n");

    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &num) != 1) {
        printf("Error: Invalid numeric input.\n");
        return 1;
    }

    if (num < 0) {
        printf("Error: Please enter a non-negative integer.\n");
        return 1;
    }

    if (num == 0) {
        digits = 1;
    } else {
        for (temp = num; temp != 0; temp /= 10) {
            digits++;
        }
    }

    for (temp = num; temp != 0; temp /= 10) {
        int rem = temp % 10;
        long long power = 1;

        for (int i = 0; i < digits; i++) {
            power *= rem;
        }

        sum += power;
    }

    printf("\n--- Analysis & Results ---\n");
    printf("Input Number     : %lld\n", num);
    printf("Number of Digits : %d\n", digits);
    printf("Sum of Powers    : %lld\n", sum);

    if (sum == num) {
        printf("Verdict          : %lld IS an Armstrong number.\n", num);
    } else {
        printf("Verdict          : %lld IS NOT an Armstrong number.\n", num);
    }
    printf("====================================================\n");

    return 0;
}
