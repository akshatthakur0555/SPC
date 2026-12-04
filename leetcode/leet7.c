#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <limits.h>

//Given a signed 32-bit integer x, return x with its digits reversed. If reversing x causes the value to go outside the signed 32-bit integer range [-231, 231 - 1], then return 0.

int reverse(int x){
    int reversed = 0;
    while (x != 0) {
        int digit = x % 10;
        x /= 10;
        if (reversed > INT_MAX/10 || reversed < INT_MIN/10) {
        return 0;
        }
        reversed = reversed*10+digit;
    }
    return (int)reversed;
}

int main() {
    int n;
    scanf("%d", &n);
    int result = reverse(n);
    printf("%d\n", result);
    return 0;
}
