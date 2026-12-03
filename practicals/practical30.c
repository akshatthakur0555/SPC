#include <stdio.h>
#include <string.h>

int main() {
    int choice;
    char str1[100], str2[100];

    do {
        printf("\n--- String Operations Menu ---\n");
        printf("1. Length (strlen)\n");
        printf("2. Concatenate (strcat)\n");
        printf("3. Copy (strcpy)\n");
        printf("4. Compare (strcmp)\n");
        printf("5. Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%s", str1);
                printf("Length: %lu\n", strlen(str1));
                break;
            case 2:
                printf("Enter 1st string: ");
                scanf("%s", str1);
                printf("Enter 2nd string: ");
                scanf("%s", str2);
                strcat(str1, str2);
                printf("Concatenated string: %s\n", str1);
                break;
            case 3:
                printf("Enter source string: ");
                scanf("%s", str1);
                strcpy(str2, str1);
                printf("Copied string into str2: %s\n", str2);
                break;
            case 4:
                printf("Enter 1st string: ");
                scanf("%s", str1);
                printf("Enter 2nd string: ");
                scanf("%s", str2);
                if (strcmp(str1, str2) == 0)
                    printf("Strings are equal.\n");
                else
                    printf("Strings are not equal.\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", str1);
                // Note: strrev is non-standard and might require specific compilers (like Turbo C/GCC extensions)
                printf("Reversed string: %s\n", strrev(str1)); 
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}