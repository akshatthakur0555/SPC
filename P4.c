#include <stdio.h>
#include <math.h>
int main()
{
    int p,r,t;
    float amt;
    scanf("%d %d %d",&p,&r,&t);
    amt=p*pow((1+(float)r/100),t);
    printf("%f",amt);
}