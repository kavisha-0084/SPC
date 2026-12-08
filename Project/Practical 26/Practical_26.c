#include <stdio.h>
struct Distance
{
    int feet;
    int inch;
};

int main()
{
    struct Distance d1, d2, sum;

    printf("Enter first distance:\n");
    printf("Enter feet: ");
    scanf("%d", &d1.feet);

    printf("Enter inches: ");
    scanf("%d", &d1.inch);

    printf("\nEnter second distance:\n");
    printf("Enter feet: ");
    scanf("%d", &d2.feet);

    printf("Enter inches: ");
    scanf("%d", &d2.inch);

    // Add two distances
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Convert inches into feet
    sum.feet += sum.inch / 12;
    sum.inch = sum.inch % 12;

    printf("\nTotal Distance = %d feet %d inches",
           sum.feet, sum.inch);

    return 0;
}
