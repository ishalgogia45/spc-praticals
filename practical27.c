#include <stdio.h>

struct distance
{
    int feet;
    float inch;
};

int main()
{
    struct distance d1, d2, d3;

    printf("Enter first distance (feet and inch): ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter second distance (feet and inch): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    d3.feet = d1.feet + d2.feet;
    d3.inch = d1.inch + d2.inch;

    while (d3.inch >= 12)
    {
        d3.inch = d3.inch - 12;
        d3.feet++;
    }

    printf("Sum of distances = %d feet %.1f inches\n", d3.feet, d3.inch);
    return 0;
}
