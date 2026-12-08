#include <stdio.h>
int main()
{
    int marks[100], n, i;
    int total = 0, highest, lowest;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of students:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];

    for(i = 1; i < n; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)

            lowest = marks[i];
    }

    average = (float)total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d", lowest);

    // Matrix Addition
    int a[10][10], b[10][10], sum[10][10];
    int r, c, j;

    printf("\n\nEnter number of rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter first matrix:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            sum[i][j] = a[i][j] + b[i][j];

    printf("Result of Matrix Addition:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            printf("%d ", sum[i][j]);

        printf("\n");
    }

    return 0;
}
