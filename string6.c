#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
    int i;
    char key;
    char str[100];
    printf("Enter a string:\n");
    fgets(str, 100, stdin);
    scanf("%c", &key);
    for(i=0; str[i]!='\0'; i++){
        if(str[i]==key){
            break;
        }
    }
    printf("Character found at position: %d\n", i);
}