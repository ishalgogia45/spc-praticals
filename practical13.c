#include <stdio.h>

int main()
{
    int num, temp, rem, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0)
        count = 1;
    while (temp != 0)
    {
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp = temp / 10;
        count++;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", rev);
    return 0;
}
