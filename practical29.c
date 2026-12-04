#include <stdio.h>

struct employee
{
    int id;
    char name[30];
    float salary[3];
};

int main()
{
    struct employee e[5];
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &e[i].id);
        printf("Name: ");
        scanf(" %[^\n]", e[i].name);
        for (j = 0; j < 3; j++)
        {
            printf("Salary of month %d: ", j + 1);
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\nID\tName\t\tMonth1\tMonth2\tMonth3\tAverage\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        printf("%d\t%s\t\t", e[i].id, e[i].name);
        for (j = 0; j < 3; j++)
        {
            printf("%.0f\t", e[i].salary[j]);
            total = total + e[i].salary[j];
        }
        printf("%.2f\n", total / 3);
    }
    return 0;
}
