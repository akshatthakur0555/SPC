#include <stdio.h>

int isPrime(int n);

int main()
{
    int start, end;

    printf("Enter starting and ending numbers: ");
    scanf("%d %d", &start, &end);

    printf("Prime numbers are:\n");

    for (int i = start; i <= end; i++)
    {
        if (isPrime(i))
            printf("%d ", i);
    }

    return 0;
}

int isPrime(int n)
{
    if (n <= 1)
        return 0;

    for (int i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}