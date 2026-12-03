#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){//to make the reverse of the string
    char str[100];
    char rev[100];
    int i,j;
    printf("Enter a string:\n");
    fgets(str, sizeof(str), stdin);
    for(i=strlen(str)-1,j=0;i>=0;i--,j++)//to reverse the string
    {
        rev[j]=str[i];
    }
   rev[j]='\0';//to terminate the string
    printf("Reverse of the string: %s", rev);
}