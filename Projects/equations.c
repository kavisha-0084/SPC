#include <stdio.h>
#include <math.h>

int main(void) {
    float u, a, t;
    float V, S;
    float a_val, b_val, c_val, T;
    float b, p, H;

    printf("========================================================================\n");
    printf("         EVALUATION OF MATHEMATICAL AND KINEMATIC EQUATIONS             \n");
    printf("========================================================================\n\n");

    printf("--- 1. Equation: V = u + at ---\n");
    printf("Enter initial velocity (u), acceleration (a), and time (t): ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + (a * t);
    printf("Final Velocity (V) = %.2f\n\n", V);

    printf("--- 2. Equation: S = ut + (1/2)at^2 ---\n");
    S = (u * t) + (0.5f * a * t * t);
    printf("Using u = %.2f, a = %.2f, t = %.2f\n", u, a, t);
    printf("Displacement (S) = %.2f\n\n", S);

    printf("--- 3. Equation: T = 2*a + 4*b + 9*c ---\n");
    printf("Enter values for a, b, and c: ");
    scanf("%f %f %f", &a_val, &b_val, &c_val);
    T = (2.0f * a_val) + (4.0f * b_val) + (9.0f * c_val);
    printf("Result (T) = %.2f\n\n", T);

    printf("--- 4. Equation: H = sqrt(b^2 + p^2) ---\n");
    printf("Enter base (b) and perpendicular (p): ");
    scanf("%f %f", &b, &p);
    H = sqrt((b * b) + (p * p));
    printf("Hypotenuse (H) = %.2f\n", H);
    printf("If evaluated as sqrt(4*b^2 + p^2): %.2f\n", sqrt((4.0f * b * b) + (p * p)));

    printf("========================================================================\n");

    return 0;
}
