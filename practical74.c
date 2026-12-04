/*
 * Question: Write a program using ternary operator to find the maximum of 
 * three numbers. Perform type casting.
 */
#include <stdio.h>

int main() {
    int a = 10, b = 25, c = 15, max;
    max = (a > b) ? (a > c ? a : c) : (b > c ? b : c);
    printf("Maximum number is: %d\n", max);

    // Type casting example
    int num = 65;
    printf("Cast int to char: %c\n", (char)num);
    return 0;
}
