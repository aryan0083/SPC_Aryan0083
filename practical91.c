/*
 * Question: Implement a structure for student details. Store multiple students 
 * in an array and display their information.
 */
#include <stdio.h>

struct Student {
    char name[50];
    int rollNo;
};

int main() {
    struct Student s = {"Alice", 101};
    printf("Name: %s, Roll No: %d\n", s.name, s.rollNo);
    return 0;
}
