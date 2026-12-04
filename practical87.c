/*
 * Question: Create a program to store marks in an array, calculate total, average, 
 * and find highest/lowest marks. Implement a 2D array for matrix addition.
 */
#include <stdio.h>

int main() {
    int marks[5] = {80, 85, 90, 75, 95}, total = 0;
    for (int i = 0; i < 5; i++) total += marks[i];
    printf("Total: %d, Average: %.2f\n", total, (float)total / 5);
    return 0;
}
