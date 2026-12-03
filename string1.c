#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){// to find length of the string using fgets and strlen function.
    int length=0;
    char str[100];
    printf("Enter a string:\n");
    fgets(str, sizeof(str), stdin);// it will read the string with spaces until a newline character is encountered or the buffer is full and store it in the str array also it will include a new character at the end of the string to indicate the end of the input which will be counted in the length of the string.The last character of the string will be a newline character ('\n') if the input is shorter than the buffer size, or it will be a null character ('\0') if the input fills the buffer completely.
    for(int i=0;i<strlen(str);i++)//to print the string
    {
        if(str[i]==' ' || str[i]=='\0')//to check for space and newline character
        {
            continue;
        }
        length++;
    }
    printf("Length of the string: %d\n", length); // Subtracting 1 to exclude the newline character
    return 0;
}