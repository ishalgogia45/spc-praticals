#include <stdio.h>

int main()
{
    int a = 17, b = 5;
    float x = 17, y = 5;

    printf("Size of char = %lu\n", sizeof(char));
    printf("Size of short = %lu\n", sizeof(short));
    printf("Size of int = %lu\n", sizeof(int));
    printf("Size of long = %lu\n", sizeof(long));
    printf("Size of long long = %lu\n", sizeof(long long));
    printf("Size of unsigned int = %lu\n", sizeof(unsigned int));
    printf("Size of float = %lu\n", sizeof(float));
    printf("Size of double = %lu\n", sizeof(double));
    printf("Size of long double = %lu\n", sizeof(long double));

    unsigned int u = 4000000000u;
    short s = 32000;
    long long big = 9000000000LL;
    printf("\nunsigned int = %u\nshort = %d\nlong long = %lld\n", u, s, big);

    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
    printf("Float division = %.2f\n", x / y);
    return 0;
}
