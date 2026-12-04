#include <stdio.h>
#include <string.h>

int main(void) {
    char name[50];
    int age;
    float sub1, sub2, sub3;
    float total, average;

    printf("==========================================\n");
    printf("        STUDENT DATA ENTRY PORTAL         \n");
    printf("==========================================\n");

    printf("Enter Student Name: ");
    if (fgets(name, sizeof(name), stdin) != NULL) {
        size_t len = strlen(name);
        if (len > 0 && name[len - 1] == '\n') {
            name[len - 1] = '\0';
        }
    }

    printf("Enter Student Age: ");
    scanf("%d", &age);

    printf("Enter Marks in Subject 1 (out of 100): ");
    scanf("%f", &sub1);

    printf("Enter Marks in Subject 2 (out of 100): ");
    scanf("%f", &sub2);

    printf("Enter Marks in Subject 3 (out of 100): ");
    scanf("%f", &sub3);

    total = sub1 + sub2 + sub3;
    average = total / 3.0f;

    printf("\n");
    printf("============================================================\n");
    printf("                    STUDENT GRADE REPORT                    \n");
    printf("============================================================\n");
    printf("%-20s : %s\n", "Student Name", name);
    printf("%-20s : %d years\n", "Student Age", age);
    printf("------------------------------------------------------------\n");
    printf("%-25s | %-15s | %-15s\n", "Subject", "Max Marks", "Marks Obtained");
    printf("------------------------------------------------------------\n");
    printf("%-25s | %-15d | %-15.2f\n", "Subject 1", 100, sub1);
    printf("%-25s | %-15d | %-15.2f\n", "Subject 2", 100, sub2);
    printf("%-25s | %-15d | %-15.2f\n", "Subject 3", 100, sub3);
    printf("------------------------------------------------------------\n");
    printf("%-25s | %-15d | %-15.2f\n", "Total", 300, total);
    printf("%-25s | %-15s | %-15.2f%%\n", "Average / Percentage", "-", average);
    printf("============================================================\n");

    if (average >= 75.0f) {
        printf("Result: Distinction\n");
    } else if (average >= 50.0f) {
        printf("Result: Pass\n");
    } else {
        printf("Result: Fail\n");
    }
    printf("============================================================\n");

    return 0;
}
