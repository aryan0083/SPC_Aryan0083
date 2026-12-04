/*
 * Question: Create a program using while loop to print the sum of first n natural numbers.
 */
#include <stdio.h>

int main() {
    int n = 10, sum = 0, i = 1;
    while (i <= n) {
        sum += i;
        i++;
    }
    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
