#include <stdio.h>
int main()
{
    char ch;
    int a,b;

    printf("Enter numbers:\n");
    scanf("%d %d\n", &a, &b);
    printf("Enter + for addition\n");
    printf("Enter - for subtraction\n");
    printf("Enter * for multiplication\n");
    printf("Enter / for divide\n");
    scanf("%c", &ch);
    switch(ch)
    {
       case '+':
       printf("Result is %d\n", (a+b));
       break;
       case '-':
       printf("Result is %d\n", (a-b));
       break;
       case '*':
       printf("Result is %d\n", (a*b));
       break;
       case '/':
        printf("Result is %d\n", (a/b));
        break;
        case '%':
        printf("Result is %d\n", (a%b));
        break;
        default:
        printf("Invalid");

       }
    

}