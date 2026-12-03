#include <stdio.h>
int main()
{
    // to check number is prime or not
    int pr=0,num;
    scanf("%d",&num);
    for(int i=1;i<num;i++)
    {
        if(num%i==0)
        {
            pr++;
        }
    }
    if(pr==1)
    {
        printf("prime");
    }
    else{
        printf("Not prime");
    }
}