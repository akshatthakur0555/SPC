#include <stdio.h>

int x = 100;

void display()
{
    static int a = 1;

    printf("Static = %d\n", a);

    a++;
}

int main()
{
    auto int b = 10;
    register int c = 20;

    extern int x;

    printf("Auto = %d\n", b);
    printf("Register = %d\n", c);
    printf("Extern = %d\n", x);

    display();
    display();
    display();

    return 0;
}