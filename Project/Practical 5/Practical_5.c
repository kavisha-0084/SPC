#include <stdio.h>
// Global variable
int collegeCode = 101;

int main()
{
    // Declaring variables of different data types
    int studentAge = 18;
    float studentMarks = 89.5;
    char studentGrade = 'A';

    // Declaring a constant
    const float PI = 3.14;

    // Displaying variable values
    printf("Student Age: %d\n", studentAge);
    printf("Student Marks: %.2f\n", studentMarks);
    printf("Student Grade: %c\n", studentGrade);
    printf("Value of PI: %.2f\n", PI);

    // Displaying global variable
    printf("College Code: %d\n", collegeCode);

    // Demonstrating local scope
    {
        int localNumber = 50;
        printf("Local Variable: %d\n", localNumber);
    }

    return 0;
}
