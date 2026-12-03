#include <stdio.h>
int main()
{
    // to find sum of the digits of the number until its sum reaches to single digit.
    // input=1345  ..1+3+4+5=13 ..1+3=4...    output=4
    int num,sum,r;
    scanf("%d",&num);
    while(num>9)
    {
        sum=0;
        while(num>0)
        {
            r=num%10;
            sum=sum+r;
            num=num/10;
        }
        num=sum;
    }
    printf("%d",num);
}