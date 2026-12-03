#include <stdio.h>
int main()
{
    int hrs,min,sec,adsec,final;
    scanf("%d %d %d %d",&hrs,&min,&sec,&adsec);
    sec=sec+adsec;
    if(sec>=60)
    {
        min=min+sec/60;
        sec=sec%60;
    }
    if(min>=60)
    {
        hrs=hrs+min/60;
        min=min%60;
    }
    printf("%d:%d:%d",hrs,min,sec);
}