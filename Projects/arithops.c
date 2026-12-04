#include <stdio.h>

int main(void) {
    char charVal = 'Z';
    signed char signedCharVal = -120;
    unsigned char unsignedCharVal = 250;

    short shortInt = -32000;
    unsigned short unsignedShortInt = 65000;
    int standardInt = 45000;
    unsigned int unsignedInt = 3000000000U;
    long longInt = 9876543210L;
    unsigned long unsignedLongInt = 18446744073709551615UL;
    long long veryLongInt = 9223372036854775807LL;

    float floatVal = 3.14159f;
    double doubleVal = 2.718281828459;
    long double longDoubleVal = 1.4142135623730950488L;

    printf("%-24s | %-12s | %-10s | %s\n", "Data Type / Modifier", "Specifier", "Size (Bytes)", "Sample Value");
    printf("------------------------------------------------------------------------\n");
    printf("%-24s | %-12s | %-10zu | %c\n", "char", "%c", sizeof(charVal), charVal);
    printf("%-24s | %-12s | %-10zu | %d\n", "signed char", "%d", sizeof(signedCharVal), signedCharVal);
    printf("%-24s | %-12s | %-10zu | %u\n", "unsigned char", "%u", sizeof(unsignedCharVal), unsignedCharVal);
    printf("%-24s | %-12s | %-10zu | %hd\n", "short int", "%hd", sizeof(shortInt), shortInt);
    printf("%-24s | %-12s | %-10zu | %hu\n", "unsigned short", "%hu", sizeof(unsignedShortInt), unsignedShortInt);
    printf("%-24s | %-12s | %-10zu | %d\n", "int", "%d", sizeof(standardInt), standardInt);
    printf("%-24s | %-12s | %-10zu | %u\n", "unsigned int", "%u", sizeof(unsignedInt), unsignedInt);
    printf("%-24s | %-12s | %-10zu | %ld\n", "long int", "%ld", sizeof(longInt), longInt);
    printf("%-24s | %-12s | %-10zu | %lld\n", "long long int", "%lld", sizeof(veryLongInt), veryLongInt);
    printf("%-24s | %-12s | %-10zu | %.5f\n", "float", "%f", sizeof(floatVal), floatVal);
    printf("%-24s | %-12s | %-10zu | %.12lf\n", "double", "%lf", sizeof(doubleVal), doubleVal);
    printf("%-24s | %-12s | %-10zu | %.15Lf\n", "long double", "%Lf", sizeof(longDoubleVal), longDoubleVal);

    int operandA = 27;
    int operandB = 5;
    float floatOperand = 5.0f;

    int sum = operandA + operandB;
    int difference = operandA - operandB;
    int product = operandA * operandB;
    int intQuotient = operandA / operandB;
    int remainder = operandA % operandB;
    float realQuotient = operandA / floatOperand;

    printf("Operands: A = %d, B = %d, Float B = %.1f\n", operandA, operandB, floatOperand);
    printf("------------------------------------------------------------------------\n");
    printf("Addition (A + B)                 : %d\n", sum);
    printf("Subtraction (A - B)              : %d\n", difference);
    printf("Multiplication (A * B)           : %d\n", product);
    printf("Integer Division (A / B)         : %d  (Fractional truncated)\n", intQuotient);
    printf("Modulus / Remainder (A %% B)      : %d\n", remainder);
    printf("Floating-Point Division (A / fB) : %.4f\n", realQuotient);
    printf("========================================================================\n");

    return 0;
}
