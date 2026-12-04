#include <stdio.h>
#include <stdbool.h>

// Function prototype
bool isPrime(int num);

int main() {
    int low, high, temp;

    printf("Enter two intervals (lower and upper limits): ");
    if (scanf("%d %d", &low, &high) != 2) {
        printf("Error: Invalid numeric input.\n");
        return 1;
    }

    // Swap numbers if the user entered the larger number first
    if (low > high) {
        temp = low;
        low = high;
        high = temp;
    }

    printf("Prime numbers between %d and %d are: \n", low, high);
    
    bool foundPrime = false;
    for (int i = low; i <= high; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            foundPrime = true;
        }
    }

    if (!foundPrime) {
        printf("None found in this range.");
    }
    
    printf("\n");
    return 0;
}

/**
 * Helper function to check if a number is prime.
 * Returns true if the number is prime, otherwise false.
 */
bool isPrime(int num) {
    // 0 and 1, as well as all negative numbers, are not prime
    if (num <= 1) {
        return false;
    }

    // Check divisibility from 2 up to the square root of the number
    // (i * i <= num is mathematically identical to i <= sqrt(num) but much faster)
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return false; // Found a factor, not a prime
        }
    }
    
    return true; // No factors found, it is prime
}
