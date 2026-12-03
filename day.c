#include <stdio.h>
#include <stdlib.h>// to input exit(0);
int main()
{
    while(1)
    {
    int choice;
    printf("Enter any number between 1 to 7 :\n");
    printf("Press 8 to exit\n");
    scanf("%d", &choice);
    switch(choice)
    {
       case 1:
       printf("Monday: Weekday\n");
       break;
       case 2:
       printf("Tuesday:Weekday\n");
       break;
       case 3:
       printf("Wednesday: Weekday\n");
       break;
       case 4:
       printf("Thursday: Weekday\n");
       break;
       case 5:
       printf("friday: Weekday\n");
       break;
       case 6:
       printf("Saturday: Weekend\n");
       break;
       case 7:
       printf("Sunday: Weekend\n");
       break;
       case 8:
       printf("Exited");
       exit(0);
       default:
       printf("Invalid\n");
    }
  }
}