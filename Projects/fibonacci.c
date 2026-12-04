#include <stdio.h>

int main() {
    int n;
    unsigned long long t1 = 0, t2 = 1, nextTerm;

    printf("Enter the number of terms: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a valid positive integer.\n");
        return 1;
    }

    printf("Fibonacci Series: ");

    for (int i = 1; i <= n; ++i) {
        printf("%llu", t1);
        
        // Print comma separator for all terms except the last one
        if (i < n) {
            printf(", ");
        }

        // Calculate the next term
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    
    printf("\n");
    return 0;
}
