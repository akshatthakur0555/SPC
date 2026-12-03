#include <stdio.h>
int main()
{
    int sum=0,num,a=0;
    printf("Enter a number(sum):\n");
    scanf("%d", &num);
    while(num>0)
    {
        a=num%10;
        sum=sum+a;
        num=num/10;
    }
    printf("Sum=%d\n", sum);
    sum=1,num=0,a=0;
    printf("Enter number(product):\n");
    scanf("%d", &num);
    while(num>0)
    {
        a=num%10;
        sum=sum*a;
        num=num/10;
    }
    printf("Product=%d\n", sum);
    sum=0,num=0,a=0;
    printf("Enter number(armstrong):\n");
    scanf("%d", &num);
    int w=num;
    while(num>0)
    {
        a=num%10;
        sum=(a*a*a)+sum;
        num=num/10;
    }
    if(sum==w)
    {
        printf("Armtrong!\n");
    }
    else{
        printf("Not Armstrong!\n");
    }
    sum=0,num=0,a=0;
    printf("Enter number(Prime):\n");
    scanf("%d", &num);
    for(int i=1;i<=num;i++)
    {
        a=num%i;
        if(a==0)
        {
        sum++;
        }
    }
    if(sum==2)
    {
        printf("Prime number");
    }
    
    else{
        printf("Not a prime number!");
}
}