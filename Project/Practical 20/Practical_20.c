#include <stdio.h>
// Global variable
int globalVar = 100;

void demonstrateStatic()
{
    static int count = 0;
    count++;

    printf("Static variable: %d\n", count);
}

int main()
{
    // auto variable
    auto int a = 10;

    // register variable
    register int r = 20;

    // extern variable
    extern int globalVar;

    printf("Auto variable: %d\n", a);
    printf("Register variable: %d\n", r);

    printf("Extern variable: %d\n", globalVar);

    printf("\nStatic variable demonstration:\n");

    demonstrateStatic();
    demonstrateStatic();
    demonstrateStatic();

    return 0;
}
