#include <stdio.h>
int main()
{
    int age,tick,day,amt;
    printf("Enter your age:\n");
    scanf("%d", &age);
    printf("Enter day of the week in number:\n");
    scanf("%d", &day);
    printf("Enter number of tickets:\n");
    scanf("%d", &tick);
    if(age<13)
    {
        amt=100*tick;
    }
    else if(age>=13&&age<=59)
    {
        amt=200*tick;
    }
    else
    {
        amt=120*tick;
    }
    if(day==6||day==7)
    {
        amt=amt+(50*tick);
    }
    if(tick>5)
    {
        amt=amt-(amt*10)/100;
    }
    printf("Your total amount:%d", amt);
}