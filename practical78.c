/*
 * Question: Create a program to check a number is Armstrong or not using for loop.
 */
#include <stdio.h>

int main() {
    int num = 153, original, remainder, result = 0;
    original = num;
    for (; original != 0; original /= 10) {
        remainder = original % 10;
        result += remainder * remainder * remainder;
    }
    if (result == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
    return 0;
}
