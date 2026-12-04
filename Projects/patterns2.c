#include <stdio.h>

int main() {
    int size = 6;

    printf("Multiplication Grid (6x6):\n");
    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= size; j++) {
            // Print the product of row 'i' and column 'j'
            // '%-4d' aligns the numbers neatly to the left with a width of 4 spaces
            printf("%-4d", i * j);
        }
        printf("\n"); // Move to the next row
    }

    return 0;
}
