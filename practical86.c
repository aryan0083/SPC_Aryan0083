/*
 * Question: Experiment with auto, static, register, and extern variables.
 */
#include <stdio.h>

void display() {
    static int count = 0;
    count++;
    printf("Static count: %d\n", count);
}

int main() {
    display();
    display();
    return 0;
}
