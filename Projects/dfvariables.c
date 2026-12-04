#include <stdio.h>

#define MAX_BUFFER_SIZE 1024
const float GRAVITY = 9.81f;

int globalCounter = 100;

void testScope(void) {
    int localScopeVar = 50;
    printf("Inside testScope() -> globalCounter: %d, localScopeVar: %d\n", globalCounter, localScopeVar);
}

int main(void) {
    int studentRollNumber = 101;
    int total_marks = 475;
    float semester_gpa = 8.92f;
    char grade_letter = 'A';
    const int PASSING_MARKS = 40;
    printf("%-25s : %d\n", "Integer (Roll Number)", studentRollNumber);
    printf("%-25s : %d\n", "Integer (Total Marks)", total_marks);
    printf("%-25s : %.2f\n", "Float (Semester GPA)", semester_gpa);
    printf("%-25s : %c\n", "Character (Grade)", grade_letter);
    printf("%-25s : %d\n", "Const Int (Passing Marks)", PASSING_MARKS);
    printf("%-25s : %.2f m/s^2\n", "Const Float (Gravity)", GRAVITY);
    printf("%-25s : %d bytes\n", "Macro Const (Buffer Size)", MAX_BUFFER_SIZE);
    printf("Inside main() before call -> globalCounter: %d\n", globalCounter);
    testScope();

    {
        int blockVar = 25;
        int globalCounter = 999;
        printf("Inside Nested Block -> blockVar: %d\n", blockVar);
        printf("Inside Nested Block (Shadowing) -> local globalCounter: %d\n", globalCounter);
    }

    printf("Inside main() after block -> globalCounter: %d\n", globalCounter);
   
    return 0;
}
