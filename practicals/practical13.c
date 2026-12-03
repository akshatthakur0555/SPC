#include <stdio.h>

int main()
{
    int n, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    int temp = n;

    if (temp == 0)
        count = 1;

    while (temp != 0)
    {
        digit = temp % 10;
        count++;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d", reverse);

    return 0;
}