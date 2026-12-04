#include <stdio.h>

int prime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void display(int low, int high)
{
    int i;
    printf("Prime numbers between %d and %d are: ", low, high);
    for (i = low; i <= high; i++)
    {
        if (prime(i) == 1)
            printf("%d ", i);
    }
    printf("\n");
}

int main()
{
    int low, high;

    printf("Enter lower and upper limit: ");
    scanf("%d %d", &low, &high);
    display(low, high);
    return 0;
}
