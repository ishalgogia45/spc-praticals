#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x)*(x))
#define DEBUG

int main()
{
    float r = 5;
    float area;

    area = PI * r * r;
    printf("PI = %.5f\n", PI);
    printf("MAX = %d\n", MAX);
    printf("Square of 7 = %d\n", SQUARE(7));
    printf("Area of circle with radius %.1f = %.2f\n", r, area);

#ifdef DEBUG
    printf("Debug mode is on\n");
#endif

    return 0;
}
