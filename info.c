#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

// to print info of student

struct student{
    char name[20];
    int rollno;
    float marks;
};

int main() {
    struct student s1;
    printf("Enter name, roll number and marks of student: ");
    scanf("%s %d %f", s1.name, &s1.rollno, &s1.marks);
    printf("Name: %s\nRoll Number: %d\nMarks: %.2f", s1.name, s1.rollno, s1.marks);
    return 0;
}
