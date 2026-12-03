#include <stdio.h>
int main()
{
    int num,sum=0,r;
    printf("Enter a number:\n");
    scanf("%d", &num);
    for(int i=1;i<num;i++)// 5
    {
        sum=0;
        for(int j=1;j<=i;j++)
        {
            r=i%j;
            if(r==0)
            {
            sum++;
            }
        }
            if(sum==2)
        {
            printf("%d\n", i);
        }
    }
}