#include <stdio.h>
#include <stdlib.h>

int mySqrt(int x) {
    long sq=1;
    long sq2;
    while(sq<=x)
    {
        if(sq*sq==x || (sq+1)*(sq+1)>x)
        {
            sq2=sq;
            break;
        }
        sq++;
    }
    return sq2;
}

int main() {
    
    int n;
    scanf("%d",&n);
    printf("%d",mySqrt(n));
    return 0;
}
