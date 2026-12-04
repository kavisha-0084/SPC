#include <stdio.h>

int main() {
    int rows, cols;

    printf("--- Matrix Transpose ---\n");
    printf("Enter rows and columns for the matrix (e.g., 2 3): ");
    if (scanf("%d %d", &rows, &cols) != 2 || rows <= 0 || cols <= 0) {
        printf("Error: Invalid dimensions entered.\n");
        return 1;
    }

    int matrix[rows][cols];
    // The transpose matrix has swapped dimensions: cols x rows
    int transpose[cols][rows];

    // Step 1: Input elements of the original matrix
    printf("\nEnter elements of the matrix (%d x %d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("Error: Invalid input.\n");
                return 1;
            }
        }
    }

    // Step 2: Compute the transpose
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            // Row index becomes Column index, and vice versa
            transpose[j][i] = matrix[i][j];
        }
    }

    // Step 3: Display the original matrix
    printf("\n--- Original Matrix (%d x %d) ---\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%-6d", matrix[i][j]);
        }
        printf("\n");
    }

    // Step 4: Display the transposed matrix
    printf("\n--- Transposed Matrix (%d x %d) ---\n", cols, rows);
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            printf("%-6d", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
