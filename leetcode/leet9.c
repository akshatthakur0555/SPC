#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

bool isPalindrome(int x) {
    int p=x;
    long long rev=0,res;
    while(x>0)
    {
        res=x%10;
        rev=rev*10+res;
        x=x/10;
    }
    if(p==rev)
        return 1;
    else
        return 0;
}

int main() {
    
    int n;
    scanf("%d",&n);
    if(isPalindrome(n))
        printf("true");
    else
        printf("false");
    return 0;
}
