#include <stdio.h>
int main()
{
    // switch(expression)
    // case constant1:
    //default: ..for else..
    //and so on..
    int a,b;
    int choice;
    while(1)
    {
    printf("Enter numbers:\n");
    scanf("%d %d", &a, &b);
    printf("Enter 1 for addition\n");
    printf("Enter 2 for subtraction\n");
    printf("Enter 3 for multiplication\n");
    printf("Enter 4 for divide\n");
    scanf("%d", &choice);
    
    switch(choice)
    {
       case 1:
       printf("Result is %d\n", (a+b));
       break;
       case 2:
       printf("Result is %d\n", (a-b));
       break;
       case 3:
       printf("Result is %d\n", (a*b));
       break;
       case 4:
       if(b<=0)
       {
        printf("Cannot divide!\n");
       }
       else{
       printf("Result is %d\n", (a/b));
       }
       break;
       default:
       printf("Invalid! select either 1 or 2 please.\n");
    }
    }

}