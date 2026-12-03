#include <stdio.h>
int main() {
    int a,b,c,amt;
    printf("Enter vehicle type:\n1-bike\n2-car\n3-bus\n:");
    scanf("%d", &a);//2
    printf("Enter number of hours:");
    scanf("%d", &b);//5
    printf("1=weekend,0=no weekend\nEnter:");
    scanf("%d", &c);//1
    if(a==1&&b<=2)
    {
        amt=20;//false
    }
    else if(a==1&&b>2&&b<=8)//false
    {
        amt=20+(b-2)*10; 
    }
    if(a==2&&b<=2)//false
    {
        amt=40;
    }
    else if(a==2&&b>2&&b<=8)//true
    {
        amt=40+(b-2)*20; //100
    }
    if(a==3&&b<=2)
    {
        amt=80;
    }
    else if(a==3&&b>2&&b<=8)
    {
        amt=80+(b-2)*40; 
    }
    if(c==1)//true
    {
        amt=amt+(amt*20)/100;//120
    }
    else{
        amt=amt;
    }
    if(b>8)
    {
        amt=amt+100;
    }
    else{
        amt=amt;
    }
    printf("Parking Fee=%d", amt);
}