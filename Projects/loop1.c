#include <stdio.h>

int main(void) {
    long long n;
    long long i = 1;
    long long sum = 0;
    long long formula_sum;

    printf("====================================================\n");
    printf("     SUM OF FIRST N NATURAL NUMBERS (WHILE LOOP)    \n");
    printf("====================================================\n\n");

    printf("Enter a positive integer (n): ");
    if (scanf("%lld", &n) != 1) {
        printf("Error: Invalid numeric input.\n");
        return 1;
    }

    if (n < 1) {
        printf("Error: Input must be a positive natural number (n >= 1).\n");
        return 1;
    }

    while (i <= n) {
        sum += i;
        i++;
    }

    formula_sum = (n * (n + 1)) / 2;

    printf("\n--- Computation Results ---\n");
    printf("Number of terms (n) : %lld\n", n);
    printf("Sum using while loop: %lld\n", sum);
    printf("Sum using formula   : %lld\n", formula_sum);
    printf("Verification        : %s\n", (sum == formula_sum) ? "PASSED (Matched)" : "FAILED");
    printf("====================================================\n");

    return 0;
}
