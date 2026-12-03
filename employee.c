#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
// to print in tabular formate of employee info

struct employee{
    char name[20],postion[20];
    int empid,age;
    float salary;
};

int main() {
    struct employee e1;
    printf("Enter name, empid, age, postion and salary of employee: ");
    scanf("%s %d %d %s %f", e1.name, &e1.empid, &e1.age, e1.postion, &e1.salary);
    printf("Name   EmpID:   Age:   Position:   Salary:\n%s   %d     %d     %s      %.2f", e1.name, e1.empid, e1.age, e1.postion, e1.salary);   
    return 0;
}
