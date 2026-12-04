#include <stdio.h>
#include <stdbool.h>

// ============================================================================
// Function Prototypes (Declarations)
// ============================================================================
unsigned long long calculateFactorial(int n);
bool isPrime(int num);
void swap(int *a, int *b);

// ============================================================================
// Main Execution Block
// ============================================================================
int main() {
    printf("--- User-Defined Functions Demonstration ---\n\n");

    // -------------------------------------------------------------
    // (a) Testing Factorial Function
    // -------------------------------------------------------------
    int factNum = 12; // 12 is a safe limit to prevent integer overflow
    printf("[a] Factorial Calculation:\n");
    if (factNum < 0) {
        printf("Factorial of negative numbers is undefined.\n");
    } else {
        printf("Factorial of %d = %llu\n\n", factNum, calculateFactorial(factNum));
    }

    // -------------------------------------------------------------
    // (b) Testing Prime Checking Function
    // -------------------------------------------------------------
    int testPrime = 29;
    printf("[b] Prime Number Check:\n");
    if (isPrime(testPrime)) {
        printf("%d is a Prime number.\n\n", testPrime);
    } else {
        printf("%d is NOT a Prime number.\n\n", testPrime);
    }

    // -------------------------------------------------------------
    // (c) Testing Number Swapping Function
    // -------------------------------------------------------------
    int num1 = 15, num2 = 88;
    printf("[c] Swapping Two Numbers:\n");
    printf("Before Swap: num1 = %d, num2 = %d\n", num1, num2);
    
    // We pass the memory addresses using the address-of operator (&)
    swap(&num1, &num2);
    
    printf("After Swap : num1 = %d, num2 = %d\n", num1, num2);

    return 0;
}

// ============================================================================
// Function Implementations (Definitions)
// ============================================================================

/**
 * Calculates the factorial of an integer.
 * Uses 'unsigned long long' to hold large numbers (up to 20!).
 */
unsigned long long calculateFactorial(int n) {
    if (n < 0) return 0; // Handle error condition
    
    unsigned long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

/**
 * Checks whether a number is prime.
 * Optimized to check factors up to the square root of the number.
 */
bool isPrime(int num) {
    if (num <= 1) {
        return false; // Numbers <= 1 are not prime
    }
    
    // Loop optimized up to sqrt(num) using i * i <= num
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return false; // Factor found, not prime
        }
    }
    return true; // No factors found, it is prime
}

/**
 * Swaps two integers.
 * Uses pointers (Pass by Reference) so the changes persist in the main function.
 */
void swap(int *a, int *b) {
    int temp = *a; // Store the value at address 'a' in a temp variable
    *a = *b;       // Copy the value at address 'b' to address 'a'
    *b = temp;     // Copy the temp value to address 'b'
}
