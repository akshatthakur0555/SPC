#include <stdio.h>
int main()
{
    int n,i,s=1;
   printf("Enter number:\n");
   scanf("%d", &n);
   for(i=1;i<=10;i++)
   {
       s=n*i;
       printf("2X%d=%d\n", i,s);
   }
}