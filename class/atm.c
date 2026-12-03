#include <stdio.h>
int main()
{
    int acct,draw,amt;
    printf("Enter Account Balance:\n");
    scanf("%d", &acct);
    printf("Enter Withdrawal Amount:\n");
    scanf("%d", &draw);
    if(draw>0)
    {
    if(draw<acct)
    {
        printf("Withdrawal Successful!\n");
        amt=acct-draw;
        printf("Remaining Balance: %d\n", amt);
        if(amt<500)
        {
            printf("Warning: Low Balance");
        }
    }
    else{
        printf("Insufficient Amount");
    }
}
else {
    printf("Invalid Amount");
}
}