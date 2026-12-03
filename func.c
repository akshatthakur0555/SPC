#include <stdio.h>
void hello();
void goodbye();
int main()
{
  hello();
  goodbye();
  return 0;
}
void hello(){
    printf("hello\n");
}
void goodbye(){
    printf("goodbye");
}
#include <stdio.h>


void add(int n)
{
    for (int i = 1; i <= n; i++)
    {
        printf("%d ", i);
    }
    printf("\n");
}
void factorial(int n)
{
    int f=1;
    for(int i=1;i<=n;i++)
    {
          f=i*f;
    }
    printf("Factorial %d", f);
}

int main()
{
    int x;
    scanf("%d", &x);
    add(x);
    factorial(x);
}
