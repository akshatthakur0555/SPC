#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>// structure of array of structure

struct student{
    char name[20];
    int rollno;
    float marks;
};

int main() {
    struct student s[5];
    printf("Enter name, roll number and marks of 5 students: \n");
    for(int i=0;i<5;i++){
        scanf("%s %d %f", s[i].name, &s[i].rollno, &s[i].marks);
    }
    printf("Name\tRoll Number\tMarks\n");
    for(int i=0;i<5;i++){
        printf("%s\t%d\t\t%.2f\n", s[i].name, s[i].rollno, s[i].marks);
    }
    return 0;
}