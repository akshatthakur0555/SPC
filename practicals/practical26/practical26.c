#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    int n = 3;
    struct Student s[n];

    for (int i = 0; i < n; i++) {
        printf("Enter details for student %d (Roll No, Name, Marks): ", i + 1);
        scanf("%d %s %f", &s[i].rollNo, s[i].name, &s[i].marks);
    }

    printf("\n--- Student Details ---\n");
    for (int i = 0; i < n; i++) {
        printf("Roll No: %d | Name: %s | Marks: %.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }

    return 0;
}