#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//You are given a string s of length n consisting of lowercase English letters.
//Return the smallest index i such that s[i] == s[n - i - 1].
//If no such index exists, return -1.

int smallestindex(char* s){
    int length = strlen(s); //6 abcde\0
    int low=0,upper=length-1;
    for(int i=0;i<length;i++){
        if(s[low]==s[upper])
        {
            return low;
        }
        else
        {
            low++;
            upper--;
        }
    }
    return -1; 
}

int main() 
{
    char s[100]; // abcde
    printf("Enter the string: ");
    scanf("%s", s);
    int index = smallestindex(s);
    printf("The smallest index is: %d\n", index);
    return 0;
}
