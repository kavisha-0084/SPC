#include <stdio.h>

int main()
{
    int a = 25, b = 40, c = 15;
    int maximum;

    // Finding maximum using ternary operator
    maximum = (a > b) ? ((a > c) ? a : c) :
                       ((b > c) ? b : c);

    printf("First Number = %d\n", a);
    printf("Second Number = %d\n", b);
    printf("Third Number = %d\n", c);

    printf("Maximum Number = %d\n", maximum);

    // Type casting between int and float
    int num = 10;
    float decimal;

    decimal = (float)num / 3;

    printf("\nType Casting:\n");

    printf("Integer to Float = %.2f\n", decimal);

    // Type casting from float to int
    float value = 12.75;
    int result = (int)value;

    printf("Float to Integer = %d\n", result);

    // Type casting from char to int
    char ch = 'A';
    int ascii = (int)ch;

    printf("Character = %c\n", ch);
    printf("Character to Integer (ASCII) = %d\n", ascii);

    // Type casting from int to char
    int code = 66;
    char character = (char)code;

    printf("Integer to Character = %c\n", character);

    return 0;
}
