#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){ // to change lowercase characters of a string to uppercase characters.
    char str[100];
    printf("Enter a string:\n");
    fgets(str, 100, stdin);
    for(int i = 0; str[i] != '\0'; i++){
        if(str[i] >= 'a' && str[i] <= 'z'){
            str[i] = str[i] - 32; // converting lowercase to uppercase
        }
    }
    printf("String with uppercase characters:\n %s", str);
}