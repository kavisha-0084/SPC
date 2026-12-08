#include <stdio.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    // Taking input from the user
    printf("Enter values of u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("Enter values of b, c and p: ");
    scanf("%f %f %f", &b, &c, &p);

    // Evaluating equation (i)
    V = u + a * t;

    // Evaluating equation (ii)
    S = u * t + 0.5 * a * t * t;

    // Evaluating equation (iii)
    T = 2 * a + 4 * b + 9 * c;

    // Evaluating equation (iv)
    H = 4 * b * b + p * p;

    // Displaying results
    printf("\nResults of Equations:\n");
    printf("(i) V = %.2f\n", V);
    printf("(ii) S = %.2f\n", S);
    printf("(iii) T = %.2f\n", T);
    printf("(iv) H = %.2f\n", H);

    return 0;
}
