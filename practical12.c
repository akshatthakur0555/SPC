#include <stdio.h>
#include <math.h>

int main()
{
    int n, temp, digit, count = 0;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    int x = n;

    while (x > 0)
    {
        count++;
        x = x / 10;
    }

    for (int i = temp; i > 0; i = i / 10)
    {
        digit = i % 10;
        sum = sum + pow(digit, count);
    }

    if (sum == n)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}