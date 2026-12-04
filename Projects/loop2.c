#include <stdio.h>

int main() {
    int n = 10;
    int t1 = 0, t2 = 1, nextTerm;

    printf("First 10 Fibonacci numbers: ");

    for (int i = 1; i <= n; ++i) {
        printf("%d", t1);
        
        // Print comma separator for all terms except the last one
        if (i < n) {
            printf(", ");
        }

        // Calculate the next term in the sequence
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    
    printf("\n");
    return 0;
}
