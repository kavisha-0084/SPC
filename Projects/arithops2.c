#include <stdio.h>

int main(void) {
    int a = 20, b = 6;
    int res;

    printf("========================================================================\n");
    printf("                       1. ARITHMETIC OPERATORS                         \n");
    printf("========================================================================\n");
    printf("Operands: a = %d, b = %d\n", a, b);
    printf("Addition (a + b)            : %d\n", a + b);
    printf("Subtraction (a - b)         : %d\n", a - b);
    printf("Multiplication (a * b)      : %d\n", a * b);
    printf("Integer Division (a / b)    : %d\n", a / b);
    printf("Modulus (a %% b)             : %d\n", a % b);

    printf("\n========================================================================\n");
    printf("                       2. RELATIONAL OPERATORS                          \n");
    printf("========================================================================\n");
    printf("Operands: a = %d, b = %d (1 = True, 0 = False)\n", a, b);
    printf("Equal to (a == b)           : %d\n", a == b);
    printf("Not equal to (a != b)       : %d\n", a != b);
    printf("Greater than (a > b)        : %d\n", a > b);
    printf("Less than (a < b)           : %d\n", a < b);
    printf("Greater or equal (a >= b)   : %d\n", a >= b);
    printf("Less or equal (a <= b)      : %d\n", a <= b);

    printf("\n========================================================================\n");
    printf("                        3. LOGICAL OPERATORS                            \n");
    printf("========================================================================\n");
    int x = 1, y = 0;
    printf("Operands: x = %d (True), y = %d (False)\n", x, y);
    printf("Logical AND (x && y)        : %d\n", x && y);
    printf("Logical OR  (x || y)        : %d\n", x || y);
    printf("Logical NOT (!x)            : %d\n", !x);
    printf("Logical NOT (!y)            : %d\n", !y);
    printf("Compound: (a > b) && (x != y): %d\n", (a > b) && (x != y));

    printf("\n========================================================================\n");
    printf("                   4. INCREMENT & DECREMENT OPERATORS                   \n");
    printf("========================================================================\n");
    int val = 10;
    printf("Initial val                 : %d\n", val);
    printf("Post-increment (val++)      : %d  (Value used before incrementing)\n", val++);
    printf("After post-increment        : %d\n", val);
    printf("Pre-increment  (++val)      : %d  (Value incremented before evaluation)\n", ++val);
    printf("Post-decrement (val--)      : %d  (Value used before decrementing)\n", val--);
    printf("After post-decrement        : %d\n", val);
    printf("Pre-decrement  (--val)      : %d  (Value decremented before evaluation)\n", --val);

    printf("\n========================================================================\n");
    printf("                       5. BITWISE OPERATORS                             \n");
    printf("========================================================================\n");
    unsigned char m = 12; // 0000 1100
    unsigned char n = 25; // 0001 1001
    printf("Operands: m = %u (00001100), n = %u (00011001)\n", m, n);
    printf("Bitwise AND (m & n)         : %u\n", (unsigned int)(m & n));
    printf("Bitwise OR  (m | n)         : %u\n", (unsigned int)(m | n));
    printf("Bitwise XOR (m ^ n)         : %u\n", (unsigned int)(m ^ n));
    printf("Bitwise NOT (~m)            : %u\n", (unsigned int)((unsigned char)~m));
    printf("Left Shift  (m << 2)        : %u\n", (unsigned int)(m << 2));
    printf("Right Shift (m >> 2)        : %u\n", (unsigned int)(m >> 2));

    printf("\n========================================================================\n");
    printf("                      6. ASSIGNMENT OPERATORS                           \n");
    printf("========================================================================\n");
    res = 50;
    printf("Simple assignment (res = 50): %d\n", res);
    res += 10;
    printf("Add & assign      (res += 10): %d\n", res);
    res -= 5;
    printf("Subtract & assign (res -= 5) : %d\n", res);
    res *= 2;
    printf("Multiply & assign (res *= 2) : %d\n", res);
    res /= 4;
    printf("Divide & assign   (res /= 4) : %d\n", res);
    res %= 7;
    printf("Modulus & assign  (res %%= 7) : %d\n", res);
    res <<= 2;
    printf("Left shift assign (res <<= 2): %d\n", res);
    res >>= 1;
    printf("Right shift assign(res >>= 1): %d\n", res);
    printf("========================================================================\n");

    return 0;
}
