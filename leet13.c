#include <stdio.h>
#include <stdlib.h>

int val(char s) {
    switch(s) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        default: return 1000;
    }
}

int romanToInt(char* s) {
    int sum=0;
    int cur;
    for(int i=0;s[i]!='\0';i++)
    {
        cur=val(s[i]);
        if(s[i+1]!='\0' && cur<val(s[i+1]))
            sum=sum-cur;
        else
            sum=sum+cur;
    }
    return sum;
}

int main() {
    char s[1000];
    scanf("%s",s);
    printf("%d",romanToInt(s));


    return 0;
}
