#include <stdio.h>
#include <string.h>

#define MAX_NAME_LEN 50
#define NUM_EMPLOYEES 5
#define NUM_MONTHS 3 // Array within structure dimension (3 months)

// Define the Employee structure
struct Employee {
    int id;
    char name[MAX_NAME_LEN];
    float salary;
    
    // Array within structure: Storing scores for multiple months
    float monthlyScores[NUM_MONTHS]; 
};

// Helper function to clear input buffer
void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    // Array of structures: Array of size 5 to store multiple employees
    struct Employee roster[NUM_EMPLOYEES];

    printf("--- Employee Records Management System ---\n");
    printf("Please enter details for %d employees:\n", NUM_EMPLOYEES);

    // ========================================================================
    // 1. DATA INPUT SECTION
    // ========================================================================
    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        printf("\n-----------------------------------------\n");
        printf(" Entering details for Employee #%d:\n", i + 1);
        printf("-----------------------------------------\n");

        // Input Employee ID
        printf("Enter ID: ");
        if (scanf("%d", &roster[i].id) != 1) {
            printf("Error: Invalid ID format.\n");
            return 1;
        }
        
        clearBuffer(); // Clean newline from buffer

        // Input Employee Name
        printf("Enter Full Name: ");
        if (fgets(roster[i].name, MAX_NAME_LEN, stdin) != NULL) {
            // Strip trailing newline character
            size_t len = strlen(roster[i].name);
            if (len > 0 && roster[i].name[len - 1] == '\n') {
                roster[i].name[len - 1] = '\0';
            }
        }

        // Input Employee Salary
        printf("Enter Monthly Salary (INR): ");
        if (scanf("%f", &roster[i].salary) != 1 || roster[i].salary < 0) {
            printf("Error: Invalid salary input.\n");
            return 1;
        }

        // Input Monthly Scores (Array within Structure demonstration)
        printf("Enter Performance Ratings (0.0 to 10.0) for the last %d months:\n", NUM_MONTHS);
        for (int m = 0; m < NUM_MONTHS; m++) {
            printf("  Month %d rating: ", m + 1);
            if (scanf("%f", &roster[i].monthlyScores[m]) != 1 || roster[i].monthlyScores[m] < 0 || roster[i].monthlyScores[m] > 10.0) {
                printf("Error: Invalid rating. Score must be between 0.0 and 10.0\n");
                return 1;
            }
        }
    }

    // ========================================================================
    // 2. DATA DISPLAY SECTION
    // ========================================================================
    printf("\n=================================================================================\n");
    printf("                                EMPLOYEE DATABASE                                \n");
    printf("=================================================================================\n");
    printf("%-6s | %-20s | %-12s | %-15s | %-12s\n", "ID", "Name", "Salary", "Monthly Scores", "Avg Rating");
    printf("---------------------------------------------------------------------------------\n");

    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        // Calculate average performance rating
        float scoreSum = 0;
        for (int m = 0; m < NUM_MONTHS; m++) {
            scoreSum += roster[i].monthlyScores[m];
        }
        float avgRating = scoreSum / NUM_MONTHS;

        // Print basic details
        printf("%-6d | %-20s | %-12.2f | ", 
               roster[i].id, 
               roster[i].name, 
               roster[i].salary);
        
        // Print the inner array (array within structure) values
        printf("[%.1f, %.1f, %.1f]  | %-12.2f\n", 
               roster[i].monthlyScores[0], 
               roster[i].monthlyScores[1], 
               roster[i].monthlyScores[2], 
               avgRating);
    }
    printf("=================================================================================\n");

    return 0;
}
