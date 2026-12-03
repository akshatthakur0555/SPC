#include <stdio.h>
int main()
{
    // to find max digit in a number
    int num,max=0,r,dig;
    scanf("%d",&num);
    while(num>0)
    {
    r=num%10;
    if(r>max)
    {
        max=r;
    }
    num=num/10;
    }
    printf("max=%d",max);
}