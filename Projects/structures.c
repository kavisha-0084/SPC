#include <stdio.h>

// Define a structure to represent a distance
struct Distance {
    int feet;
    float inch;
};

// Function prototypes
struct Distance addDistances(struct Distance d1, struct Distance d2);

int main() {
    struct Distance dist1, dist2, sum;

    printf("--- Distance Addition System (Imperial) ---\n\n");

    // 1. Input for the first distance
    printf("Enter details for 1st distance:\n");
    printf("Enter feet (integer): ");
    if (scanf("%d", &dist1.feet) != 1 || dist1.feet < 0) {
        printf("Error: Please enter a valid non-negative integer for feet.\n");
        return 1;
    }
    printf("Enter inches (decimal/fraction): ");
    if (scanf("%f", &dist1.inch) != 1 || dist1.inch < 0.0) {
        printf("Error: Please enter a valid non-negative value for inches.\n");
        return 1;
    }

    // 2. Input for the second distance
    printf("\nEnter details for 2nd distance:\n");
    printf("Enter feet (integer): ");
    if (scanf("%d", &dist2.feet) != 1 || dist2.feet < 0) {
        printf("Error: Please enter a valid non-negative integer for feet.\n");
        return 1;
    }
    printf("Enter inches (decimal/fraction): ");
    if (scanf("%f", &dist2.inch) != 1 || dist2.inch < 0.0) {
        printf("Error: Please enter a valid non-negative value for inches.\n");
        return 1;
    }

    // 3. Add the distances
    sum = addDistances(dist1, dist2);

    // 4. Display the results
    printf("\n=========================================\n");
    printf("                RESULTS                  \n");
    printf("=========================================\n");
    printf("Distance 1: %d' - %.2f\"\n", dist1.feet, dist1.inch);
    printf("Distance 2: %d' - %.2f\"\n", dist2.feet, dist2.inch);
    printf("-----------------------------------------\n");
    printf("Total Sum : %d' - %.2f\"\n", sum.feet, sum.inch);
    printf("=========================================\n");

    return 0;
}

/**
 * Helper function to add two distances and adjust inches to feet.
 */
struct Distance addDistances(struct Distance d1, struct Distance d2) {
    struct Distance result;

    // Add individual parts
    result.feet = d1.feet + d2.feet;
    result.inch = d1.inch + d2.inch;

    // Convert excess inches into feet (12 inches = 1 foot)
    if (result.inch >= 12.0) {
        // Find how many whole feet are wrapped inside the total inches
        int extraFeet = (int)(result.inch / 12);
        result.feet += extraFeet;
        
        // Retain only the remaining fractional inches
        result.inch = result.inch - (extraFeet * 12);
    }

    return result;
}
