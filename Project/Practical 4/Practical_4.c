#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float marks1, marks2, marks3;
    float total, average;

    // Taking input from the user
    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in Subject 1: ");
    scanf("%f", &marks1);

    printf("Enter marks in Subject 2: ");
    scanf("%f", &marks2);

    printf("Enter marks in Subject 3: ");
    scanf("%f", &marks3);

    // Calculating total and average

    total = marks1 + marks2 + marks3;
    average = total / 3;

    // Displaying student details
    printf("\n----- Student Details -----\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d\n", age);
    printf("Subject 1  : %.2f\n", marks1);
    printf("Subject 2  : %.2f\n", marks2);
    printf("Subject 3  : %.2f\n", marks3);
    printf("Total Marks: %.2f\n", total);
    printf("Average    : %.2f\n", average);

    return 0;
}
