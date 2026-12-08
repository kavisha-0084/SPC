#include <stdio.h>
// Defining constants using macros
#define PI 3.14
#define RADIUS 5
int main()
{
    // Calculating the area of a circle
    float area;

    area = PI * RADIUS * RADIUS;

    /* Displaying the values
       and calculated area */
    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of Circle = %.2f\n", area);

    return 0;
}
