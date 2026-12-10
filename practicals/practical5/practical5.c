#include <stdio.h>

int main()
{
    int age = 17;
    float marks = 89.5;
    char grade = 'A';

    const float PI = 3.14;

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);

    {
        int x = 10;
        printf("Local variable = %d\n", x);
    }

    return 0;
}