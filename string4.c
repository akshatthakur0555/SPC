#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){ // to concatenate two strings
    char str1[100], str2[100];
    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    strcat(str1, str2);  //this function is used to link or join the two strings.
    printf("Concatenated string: %s", str1);
}