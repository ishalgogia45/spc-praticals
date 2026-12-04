#include <stdio.h>

int main()
{
    int a = 12, b = 5, c, x = 5, y;

    printf("Arithmetic Operators\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\nRelational Operators\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b : %d\n", a > b);
    printf("a < b : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\nLogical Operators\n");
    printf("a>5 && b>5 : %d\n", (a > 5 && b > 5));
    printf("a>5 || b>5 : %d\n", (a > 5 || b > 5));
    printf("!(a>5) : %d\n", !(a > 5));

    printf("\nAssignment Operators\n");
    c = a;
    printf("c = a : %d\n", c);
    c += 3;
    printf("c += 3 : %d\n", c);
    c -= 2;
    printf("c -= 2 : %d\n", c);
    c *= 2;
    printf("c *= 2 : %d\n", c);
    c /= 4;
    printf("c /= 4 : %d\n", c);
    c %= 3;
    printf("c %%= 3 : %d\n", c);

    printf("\nIncrement and Decrement\n");
    y = x++;
    printf("y = x++ : y = %d, x = %d\n", y, x);
    y = ++x;
    printf("y = ++x : y = %d, x = %d\n", y, x);
    y = x--;
    printf("y = x-- : y = %d, x = %d\n", y, x);
    y = --x;
    printf("y = --x : y = %d, x = %d\n", y, x);

    printf("\nBitwise Operators\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~a = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
