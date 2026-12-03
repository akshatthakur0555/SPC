#include <stdio.h>
int main()
{
    int num,r=1;
    scanf("%d",&num);
    for(int i=1;i<=num;i++)
    {
        r=r*i;
    }
    printf("Factorial=%d",r);
}