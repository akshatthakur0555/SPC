#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter two numbers:\n");
    scanf("%d", &a);
    scanf("%d", &b);
    if(a>b)
    {
        printf("%d is bigger", a);
    }
    else {
        printf("%d is bigger", b);
    }
}