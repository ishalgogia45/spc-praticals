#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100], s2[100], temp[200];
    int choice, i, j, r;
    char t;

    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);

    do
    {
        printf("\n1. String length\n");
        printf("2. String concatenation\n");
        printf("3. String copy\n");
        printf("4. String compare\n");
        printf("5. String reverse\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length of first string = %d\n", (int)strlen(s1));
                break;
            case 2:
                strcpy(temp, s1);
                strcat(temp, s2);
                printf("Concatenated string = %s\n", temp);
                break;
            case 3:
                strcpy(temp, s1);
                printf("Copied string = %s\n", temp);
                break;
            case 4:
                r = strcmp(s1, s2);
                if (r == 0)
                    printf("Both strings are equal\n");
                else if (r < 0)
                    printf("First string is smaller\n");
                else
                    printf("First string is greater\n");
                break;
            case 5:
                strcpy(temp, s1);
                i = 0;
                j = strlen(temp) - 1;
                while (i < j)
                {
                    t = temp[i];
                    temp[i] = temp[j];
                    temp[j] = t;
                    i++;
                    j--;
                }
                printf("Reversed string = %s\n", temp);
                break;
            case 6:
                printf("Thank you\n");
                break;
            default:
                printf("Wrong choice\n");
        }
    } while (choice != 6);
    return 0;
}
