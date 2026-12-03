#include <stdio.h>
#include <math.h>
int main()
{
    //type conversion
    char ch;
    int a;
    printf("Enter character:\n");
    scanf("%c", &ch);
    a=(int)ch;
    if(a>=65&&a<=90)
    {
        printf("Upper Character");
    }
    else if(a>=97&&a<=122)
    {
        printf("Lower Character");
    }
    else{
        printf("Special character or a number");
    }
}