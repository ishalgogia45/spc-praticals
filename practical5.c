#include <stdio.h>
#define COLLEGE "Chitkara University"

int g = 10;

void show()
{
    int l = 20;
    printf("Inside function: g = %d, l = %d\n", g, l);
}

int main()
{
    int age = 19;
    float marks = 87.5;
    char grade = 'A';
    const float pi = 3.14;

    printf("College = %s\n", COLLEGE);
    printf("Age = %d\n", age);
    printf("Marks = %.1f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Pi = %.2f\n", pi);

    show();

    {
        int age = 50;
        printf("Age inside block = %d\n", age);
    }
    printf("Age outside block = %d\n", age);
    return 0;
}
