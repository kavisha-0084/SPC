#include <stdio.h>

#define PI 3.14159
#define BUFFER_SIZE 1024
#define APP_TITLE "Chitkara C Programming Lab"
#define SQUARE(x) ((x) * (x))
#define AREA_OF_CIRCLE(r) (PI * (r) * (r))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))

int main(void) {
    double radius = 5.0;
    int num1 = 25, num2 = 42;

    printf("==========================================\n");
    printf("%s\n", APP_TITLE);
    printf("==========================================\n\n");

    printf("Defined Constants:\n");
    printf("  PI Value: %.5f\n", PI);
    printf("  Buffer Size: %d bytes\n\n", BUFFER_SIZE);

    printf("Macro Computations:\n");
    printf("  Square of 7: %d\n", SQUARE(7));
    printf("  Area of circle with radius %.2f: %.2f\n", radius, AREA_OF_CIRCLE(radius));
    printf("  Maximum between %d and %d: %d\n", num1, num2, MAX(num1, num2));

    return 0;
}
