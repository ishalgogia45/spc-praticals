#include <stdio.h>

int main()
{
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            printf("%c is a consonant\n", ch);
    }

    printf("Enter a number: ");
    scanf("%d", &num);

    switch (num > 0)
    {
        case 1:
            printf("Number is positive\n");
            break;
        case 0:
            switch (num < 0)
            {
                case 1:
                    printf("Number is negative\n");
                    break;
                case 0:
                    printf("Number is zero\n");
                    break;
            }
    }
    return 0;
}
