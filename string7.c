#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void removeleadingspaces(char *str);
int main(){           // *remove the leading spaces of the string
    char str[100];
    printf("Enter a string:\n");
    fgets(str, sizeof(str), stdin);
    removeleadingspaces(str);
    return 0;
}
void removeleadingspaces(char *str){
    int i=0;
    while(str[i]==' '||str[i]=='\t'){
        i++;
    }
    int index=0;
    while(str[i+index]!='\0'){
        str[index]=str[i+index];
        index++;
    }
    str[index]='\0';
    printf("String after removing leading spaces:\n%s", str);
}