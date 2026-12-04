#include <stdio.h>

int main() {
    int r1, c1, r2, c2;

    printf("--- Matrix Multiplication ---\n");
    
    // Step 1: Input dimensions of Matrix A
    printf("Enter rows and columns for Matrix A (e.g., 3 2): ");
    if (scanf("%d %d", &r1, &c1) != 2 || r1 <= 0 || c1 <= 0) {
        printf("Error: Invalid dimensions for Matrix A.\n");
        return 1;
    }

    // Step 2: Input dimensions of Matrix B
    printf("Enter rows and columns for Matrix B (e.g., 2 3): ");
    if (scanf("%d %d", &r2, &c2) != 2 || r2 <= 0 || c2 <= 0) {
        printf("Error: Invalid dimensions for Matrix B.\n");
        return 1;
    }

    // Step 3: Check mathematical compatibility for multiplication
    if (c1 != r2) {
        printf("\nError: Matrix multiplication is not possible!\n");
        printf("Columns of Matrix A (%d) must match Rows of Matrix B (%d).\n", c1, r2);
        return 1;
    }

    int A[r1][c1];
    int B[r2][c2];
    int C[r1][c2]; // Resultant matrix

    // Step 4: Input elements of Matrix A
    printf("\nEnter elements of Matrix A (%d x %d):\n", r1, c1);
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            printf("A[%d][%d]: ", i, j);
            if (scanf("%d", &A[i][j]) != 1) {
                printf("Error: Invalid input.\n");
                return 1;
            }
        }
    }

    // Step 5: Input elements of Matrix B
    printf("\nEnter elements of Matrix B (%d x %d):\n", r2, c2);
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            printf("B[%d][%d]: ", i, j);
            if (scanf("%d", &B[i][j]) != 1) {
                printf("Error: Invalid input.\n");
                return 1;
            }
        }
    }

    // Step 6: Initialize Resultant Matrix C with 0
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
        }
    }

    // Step 7: Multiply Matrix A and Matrix B
    // i tracks rows of A, j tracks columns of B, k tracks shared dimensions
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // Step 8: Display the Result
    printf("\n--- Resultant Product Matrix C (%d x %d) ---\n", r1, c2);
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            // "%-8d" keeps the columns neatly aligned
            printf("%-8d", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
