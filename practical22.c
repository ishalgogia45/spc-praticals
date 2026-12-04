#include <stdio.h>

int main()
{
    int marks[50], n, i, j, r, c;
    int total = 0, high, low;
    int a[10][10], b[10][10], sum[10][10];

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    high = marks[0];
    low = marks[0];
    for (i = 1; i < n; i++)
    {
        if (marks[i] > high)
            high = marks[i];
        if (marks[i] < low)
            low = marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total / n);
    printf("Highest = %d\n", high);
    printf("Lowest = %d\n", low);

    printf("\nEnter rows and columns of matrix: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            sum[i][j] = a[i][j] + b[i][j];

    printf("Sum of the matrices:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
            printf("%d\t", sum[i][j]);
        printf("\n");
    }
    return 0;
}
