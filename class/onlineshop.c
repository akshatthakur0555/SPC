#include <stdio.h>
int main()
{
    int price,quant,memb,amt;
    printf("Enter Product price:\n");
    scanf("%d", &price);
    printf("Enter quantity:\n");
    scanf("%d", &quant);
    printf("Enter 1 if you have membership and 0 if you dont:\n");
    scanf("%d", &memb);
    amt=price*quant;
    if(quant==1||quant==2)
    {
        amt=amt;
    }
    else if(quant==3||quant==4||quant==5)
    {
        amt=amt-(amt*5)/100;
    }
    else
    {
        amt=amt-(amt*10)/100;
    }
    if(memb==1)
    {
        amt=amt-(amt*5)/100;
    }
    else
    {
        amt=amt;
    }
    if(amt>=1000)
    {
        printf("Final Bill:%d", amt);
    }
    else{
        printf("Final Bill:%d", amt+100);
    }
}