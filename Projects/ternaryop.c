#include <stdio.h>

int main(void) {
    int num1 = 45, num2 = 82, num3 = 63;
    int max;

    max = (num1 > num2) ? ((num1 > num3) ? num1 : num3) : ((num2 > num3) ? num2 : num3);

    printf("========================================================================\n");
    printf("                  1. TERNARY OPERATOR: MAXIMUM OF THREE                 \n");
    printf("========================================================================\n");
    printf("Input Numbers: num1 = %d, num2 = %d, num3 = %d\n", num1, num2, num3);
    printf("Maximum Number: %d\n", max);

    printf("\n========================================================================\n");
    printf("            2. TYPE CASTING: INT, FLOAT, AND CHAR CONVERSIONS           \n");
    printf("========================================================================\n");

    int i_val = 65;
    float f_val = 98.76f;
    char c_val = 'Z';

    printf("--- Explicit Cast: float to int (Truncation) ---\n");
    printf("Original float value        : %.2f\n", f_val);
    int truncated = (int)f_val;
    printf("Explicitly cast to int      : %d\n", truncated);

    printf("\n--- Explicit Cast: int to float (Floating-Point Division) ---\n");
    int sum = 17, count = 5;
    float raw_div = sum / count;
    float cast_div = (float)sum / count;
    printf("Integer division (sum / count)       : %.2f\n", raw_div);
    printf("Casted division ((float)sum / count) : %.2f\n", cast_div);

    printf("\n--- Type Casting: char to int (ASCII Value) ---\n");
    printf("Character value             : %c\n", c_val);
    printf("ASCII integer representation: %d\n", (int)c_val);

    printf("\n--- Type Casting: int to char ---\n");
    printf("Integer value               : %d\n", i_val);
    printf("Corresponding char value    : %c\n", (char)i_val);

    printf("\n--- Implicit Type Conversion (Promotion in Expressions) ---\n");
    float mixed_res = i_val + f_val;
    printf("int (%d) + float (%.2f) = float (%.2f)\n", i_val, f_val, mixed_res);

    int char_arithmetic = c_val + 3;
    printf("char ('%c') + 3 = int (%d) -> char ('%c')\n", c_val, char_arithmetic, (char)char_arithmetic);
    printf("========================================================================\n");

    return 0;
}
