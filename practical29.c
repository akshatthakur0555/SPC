#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    int salaries[3]; // Array within structure (e.g., last 3 months salary)
};

int main() {
    int n = 2; // For demonstration; can be scaled to 5
    struct Employee emp[n];

    for (int i = 0; i < n; i++) {
        printf("Enter Employee ID and Name: ");
        scanf("%d %s", &emp[i].id, emp[i].name);
        printf("Enter salaries for the last 3 months: ");
        for (int j = 0; j < 3; j++) {
            scanf("%d", &emp[i].salaries[j]);
        }
    }

    printf("\n--- Employee Information ---\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d | Name: %s\nSalaries: ", emp[i].id, emp[i].name);
        for (int j = 0; j < 3; j++) {
            printf("%d ", emp[i].salaries[j]);
        }
        printf("\n");
    }

    return 0;
}