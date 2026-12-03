#include <stdio.h>
int main()
{
    int unit,amt;
    printf("Enter Units ");
    scanf("%d", &unit);
    if(unit<=100)
    {
        amt=unit*2;
        printf("Your bill is %d rupees\n", amt);
    }
    else if(unit>100&&unit<=200)
    {
        int a=100*2;
        amt=a+(100-unit)*3;
        printf("Your bill is %d rupees\n", amt);
    }
    else if(unit>200&&unit<=300)
    {
        int a=(100*2)+(100*3);
        amt=a+(unit-200)*5;
        printf("Your bill is %d rupees\n", amt);
    }
    else{
        int a=(100*2)+(100*3)+(100*5);
        amt=a+(unit-300)*7;
        printf("Your bill is %d rupees\n", amt);
    }
    printf("Subcharge: \n");
    if(amt>1000)
    {
        amt=amt+(amt*10)/100;
        printf("Your exact bill = %d", amt);
    } 
    else{
        printf("No subcharge and you exact bill is %d", amt);
    }
}