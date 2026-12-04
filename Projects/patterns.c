#include <stdio.h>

int main() {
    int rows = 6;

    // ==========================================
    // Pattern a): Left-Aligned Triangle
    // ==========================================
    printf("Pattern a):\n");
    for (int i = 1; i <= rows; i++) {
        // Print 'i' stars for the current row
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n---------------------------\n\n");

    // ==========================================
    // Pattern b): Right-Aligned Triangle
    // ==========================================
    printf("Pattern b):\n");
    for (int i = 1; i <= rows; i++) {
        // Print leading spaces (2 spaces per step to match the "* " pattern)
        for (int j = 1; j <= (rows - i); j++) {
            printf("  ");
        }
        
        // Print 'i' stars for the current row
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
