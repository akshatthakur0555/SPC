#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){// to copy a string using fgets function.
    char str1[100];
    char str2[100];
    int i;
    printf("Enter the first string:\n");
    fgets(str1, sizeof(str1), stdin);
    for(i=0;str1[i]!='\0';i++)//to convert the string to uppercase
    {
        str2[i]=str1[i];
    }
    str2[i]='\0';//to terminate the string
    printf("Second string: %s", str2);
}