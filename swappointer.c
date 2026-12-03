#include <stdio.h>
int main()
{
   int a,b;
   int *temp;
   int *p1,*p2;
   printf("Enter a and b:\n");
   scanf("%d %d",&a,&b);
   printf("Before swap:\n");
    printf("a=%d\n", a);
   printf("b=%d\n", b);
   p1=&a;
   p2=&b;
   temp=*p1;
   *p1=*p2;
   *p2=temp;
   printf("After swap:\n");
   printf("a=%d\n", a);
   printf("b=%d", b);
}