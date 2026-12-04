#include <stdio.h>

int globalVar = 100;

void counter()
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto = %d, static = %d\n", a, s);
}

int main()
{
    extern int globalVar;
    register int i;

    printf("Value of extern variable = %d\n\n", globalVar);

    for (i = 1; i <= 4; i++)
        counter();

    globalVar = globalVar + 50;
    printf("\nglobalVar after changing = %d\n", globalVar);
    return 0;
}
