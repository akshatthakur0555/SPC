 #include <stdio.h>
int main()
{
    int choice, num;
    char ch;

    printf("1. Check Vowel or Consonant\n");
    printf("2. Check Positive, Negative or Zero\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c", &ch);

            if(ch >= 'A' && ch <= 'Z')
                ch = ch + 32;

            if(ch >= 'a' && ch <= 'z')
            {
                switch(ch)
                {
                    case 'a':
                    case 'e':
                    case 'i':
                    case 'o':
                    case 'u':
                        printf("Vowel");
                        break;

                    default:
                        printf("Consonant");
                }
            }
            else
                printf("Invalid alphabet");

            break;

        case 2:
            printf("Enter a number: ");
            scanf("%d", &num);

            if(num > 0)
                printf("Positive number");
            else if(num < 0)
                printf("Negative number");
            else
                printf("Zero");

            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}