#include <stdio.h>

int main()
{
    int num, temp, rem, count = 0, j;
    int sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp > 0; temp = temp / 10)
        count++;

    for (temp = num; temp > 0; temp = temp / 10)
    {
        rem = temp % 10;
        power = 1;
        for (j = 1; j <= count; j++)
            power = power * rem;
        sum = sum + power;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
