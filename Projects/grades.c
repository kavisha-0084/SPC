#include <stdio.h>

int main(void) {
    float marks;
    char grade;

    printf("====================================================\n");
    printf("        STUDENT GRADE CALCULATION PORTAL            \n");
    printf("====================================================\n\n");

    printf("Enter marks obtained (0 - 100): ");
    if (scanf("%f", &marks) != 1) {
        printf("Error: Invalid numeric input.\n");
        return 1;
    }

    if (marks < 0.0f || marks > 100.0f) {
        printf("Error: Marks must be between 0 and 100.\n");
        return 1;
    }

    if (marks >= 90.0f) {
        grade = 'O';
    } else if (marks >= 80.0f) {
        grade = 'A';
    } else if (marks >= 70.0f) {
        grade = 'B';
    } else if (marks >= 60.0f) {
        grade = 'C';
    } else if (marks >= 50.0f) {
        grade = 'D';
    } else if (marks >= 40.0f) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("\n--- Result Summary ---\n");
    printf("Marks Obtained : %.2f / 100.00\n", marks);
    printf("Assigned Grade : %c\n", grade);
    printf("Faculty Remark : ");

    switch (grade) {
        case 'O':
            printf("Outstanding performance! Keep up the exemplary work.\n");
            break;
        case 'A':
            printf("Excellent work! Consistent understanding demonstrated.\n");
            break;
        case 'B':
            printf("Very Good. Commendable effort with room for minor growth.\n");
            break;
        case 'C':
            printf("Good. Solid grasp of core concepts.\n");
            break;
        case 'D':
            printf("Satisfactory. Meets basic course requirements.\n");
            break;
        case 'E':
            printf("Pass. Minimal criteria satisfied; improvement advised.\n");
            break;
        case 'F':
            printf("Unsuccessful / Fail. Re-examination required.\n");
            break;
        default:
            printf("Unknown grade evaluation.\n");
            break;
    }

    printf("====================================================\n");

    return 0;
}
