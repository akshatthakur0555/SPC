#include <stdio.h>

int main()
{
    int a, b, c, max;
    float f;
    char ch;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum = %d\n", max);

    printf("\nType Casting:\n");

    f = (float)a;
    printf("Integer to Float = %.2f\n", f);

    a = (int)f;
    printf("Float to Integer = %d\n", a);

    ch = (char)65;
    printf("Integer to Character = %c\n", ch);

    a = (int)'A';
    printf("Character to Integer = %d\n", a);

    return 0;
}