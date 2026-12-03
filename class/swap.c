#include <stdio.h>
int main()
{
   int a,b,temp;
   printf("Enter a and b:\n");
   scanf("%d %d",&a,&b);
   printf("Before swap:\n");
    printf("a=%d\n", a);
   printf("b=%d\n", b);
   a=a+b;
   b=a-b;
   a=a-b;

   printf("After swap:\n");
   printf("a=%d\n", a);
   printf("b=%d", b);
}