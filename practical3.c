#include <stdio.h>

#define PI 3.14
#define SQUARE(x) ((x) * (x))

int main()
{
    float radius = 5;
    float area;

    // Calculate area of circle
    area = PI * radius * radius;

    printf("Area of circle = %.2f\n", area);
    printf("Square of 5 = %d", SQUARE(5));

    return 0;
}