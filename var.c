#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

// user defined data types are collection of core data types 
// these are of 4 types 
// 1. structure
// 2. union
// 3. enumulation
// 4. typedef

struct student{  //student is a structure name(class name)
    int roll;
    float marks;
}; // remember to put semicolon after structure definition

int main() {
    struct student s1; // s1 is a variable of structure student
    scanf("%d %f", &s1.roll, &s1.marks);
    printf("Roll Number: %d\nMarks: %.2f", s1.roll, s1.marks);
    return 0;
}
// . is used to access the members of structure variable