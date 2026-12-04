/*
 * Question: Create a program that calculates grades based on marks using 
 * if-else and else-if ladder. Implement a switch-case for grade remarks.
 */
#include <stdio.h>

int main() {
    int marks = 85;
    if (marks >= 90) printf("Grade: A\n");
    else if (marks >= 75) printf("Grade: B\n");
    else printf("Grade: C\n");
    return 0;
}
