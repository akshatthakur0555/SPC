#include <stdio.h>
int main()
{
    // to count the even and odd digits in a number
    int num,o=0,e=0;
    scanf("%d",&num);
    while(num>0)
    {
        int r=num%10;
        if(r%2==0)
        {
           e=e+1;
        }
        else{
            o=o+1;
        }
        num=num/10;
    }
printf("Even=%d Odd=%d",e,o);
}