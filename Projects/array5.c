#include <stdio.h>
#include <string.h>

#define MAX_NAME_LEN 50
#define MAX_STUDENTS 100

// Define the Student structure
struct Student {
    int rollNumber;
    char name[MAX_NAME_LEN];
    float marks;
};

// Helper function to clear input buffer (prevents problems with mixed scanf/fgets)
void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    int n;

    printf("--- Student Records System ---\n");
    printf("Enter the number of students to store: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_STUDENTS) {
        printf("Error: Please enter a valid number of students (1 to %d).\n", MAX_STUDENTS);
        return 1;
    }

    // Create an array of structures to store details
    struct Student classRecords[n];

    // Input details for each student
    for (int i = 0; i < n; i++) {
        printf("\n--- Entering Details for Student %d ---\n", i + 1);
        
        // 1. Roll Number Input
        printf("Enter Roll Number: ");
        if (scanf("%d", &classRecords[i].rollNumber) != 1) {
            printf("Error: Invalid Roll Number. Exiting.\n");
            return 1;
        }
        
        clearBuffer(); // Clear the newline character left in the buffer by scanf

        // 2. Name Input (handles names with spaces securely)
        printf("Enter Full Name: ");
        if (fgets(classRecords[i].name, MAX_NAME_LEN, stdin) != NULL) {
            // Remove the trailing newline character added by fgets
            size_t len = strlen(classRecords[i].name);
            if (len > 0 && classRecords[i].name[len - 1] == '\n') {
                classRecords[i].name[len - 1] = '\0';
            }
        }

        // 3. Marks Input
        printf("Enter Marks: ");
        if (scanf("%lf", &classRecords[i].marks) != 1 || classRecords[i].marks < 0.0) {
            printf("Error: Invalid Marks entered. Exiting.\n");
            return 1;
        }
    }

    // Displaying Student Records
    printf("\n=======================================================\n");
    printf("                  STUDENT RECORD TABLE                 \n");
    printf("=======================================================\n");
    // Format specifiers keep columns perfectly aligned
    printf("%-12s | %-25s | %-10s\n", "Roll Number", "Full Name", "Marks");
    printf("-------------------------------------------------------\n");
    
    for (int i = 0; i < n; i++) {
        printf("%-12d | %-25s | %-10.2f\n", 
               classRecords[i].rollNumber, 
               classRecords[i].name, 
               classRecords[i].marks);
    }
    printf("=======================================================\n");

    return 0;
}
