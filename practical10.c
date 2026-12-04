#include <stdio.h>

int main()
{
    float marks;
    char grade;

    printf("Enter marks: ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks\n");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("Grade = %c\n", grade);

    switch (grade)
    {
        case 'A':
            printf("Remarks: Outstanding\n");
            break;
        case 'B':
            printf("Remarks: Excellent\n");
            break;
        case 'C':
            printf("Remarks: Very Good\n");
            break;
        case 'D':
            printf("Remarks: Good\n");
            break;
        case 'E':
            printf("Remarks: Satisfactory\n");
            break;
        case 'F':
            printf("Remarks: Fail\n");
            break;
    }
    return 0;
}
