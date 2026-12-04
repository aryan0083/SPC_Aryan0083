/*
 * Question: Implement a program to perform arithmetic, logical, assignment, 
 * relational, increment/decrement, and bitwise operations.
 */
#include <stdio.h>

int main() {
    int a = 10, b = 5;
    printf("Addition: %d\n", a + b);
    printf("Relational (a > b): %d\n", a > b);
    printf("Logical (a > 0 && b > 0): %d\n", (a > 0 && b > 0));
    printf("Bitwise AND (a & b): %d\n", a & b);
    return 0;
}
