#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';
    double d = 25.6789;

    short int x = 20;
    long int y = 50000;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of char = %zu byte\n", sizeof(c));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));

    printf("Sum = %d\n", a + 5);
    printf("Product = %.2f\n", b * 2);

    return 0;
}