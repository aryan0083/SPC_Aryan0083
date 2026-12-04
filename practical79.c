/*
 * Question: Create a program to count the digits in a number and then print the reverse.
 */
#include <stdio.h>

int main() {
    int n = 12345, count = 0, rev = 0;
    while (n != 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
        count++;
    }
    printf("Digit count: %d, Reversed: %d\n", count, rev);
    return 0;
}
