#include <stdio.h>
#include <math.h>
int main()
{
    int base,gross,hra,da;
    printf("Enter base salary:\n");
    scanf("%d",&base);//500
    hra=(base*20)/100;//100
    da=(base*10)/100;//50
    gross=hra+da+base;//650
    printf("%d",gross);
}