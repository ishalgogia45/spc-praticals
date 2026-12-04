#include <stdio.h>

int main()
{
    int i, n, sum = 0;
    int a = 0, b = 1, c;

    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    printf("\n\nEnter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i = i + 2)
        sum = sum + i;
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("\nUsing continue and break: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 7)
            break;
        printf("%d ", i);
    }

    printf("\nUsing goto: ");
    i = 1;
    start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }
    printf("\n");
    return 0;
}
