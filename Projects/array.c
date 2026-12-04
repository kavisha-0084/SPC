#include <stdio.h>

int main() {
    int n;

    printf("--- Student Marks Analyzer ---\n");
    printf("Enter the number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Error: Please enter a valid positive number of students.\n");
        return 1;
    }

    double marks[n];
    double total = 0.0;

    // Collect marks
    for (int i = 0; i < n; i++) {
        printf("Enter marks for Student %d: ", i + 1);
        if (scanf("%lf", &marks[i]) != 1 || marks[i] < 0) {
            printf("Error: Invalid marks entered.\n");
            return 1;
        }
        total += marks[i];
    }

    // Initialize highest and lowest with the first student's marks
    double highest = marks[0];
    double lowest = marks[0];

    // Find highest and lowest values in the array
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    double average = total / n;

    // Output Results
    printf("\n--- Class Performance Metrics ---\n");
    printf("Total Marks:      %.2f\n", total);
    printf("Average Marks:    %.2f\n", average);
    printf("Highest Mark:     %.2f\n", highest);
    printf("Lowest Mark:      %.2f\n", lowest);

    return 0;
}
