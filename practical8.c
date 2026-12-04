#include <stdio.h>

int main()
{
    int a, b, c, max;
    int i = 7, j = 2;
    float f = 65.75;
    int code = 65;
    char ch = 'a';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number is %d\n", max);

    printf("\nType casting\n");
    printf("7 / 2 without casting = %d\n", i / j);
    printf("7 / 2 with casting = %.2f\n", (float)i / j);
    printf("float to int: %.2f becomes %d\n", f, (int)f);
    printf("int to char: %d becomes %c\n", code, (char)code);
    printf("char to int: %c becomes %d\n", ch, (int)ch);
    return 0;
}
