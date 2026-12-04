/*
 * Question: Create a program to add two complex numbers using the concept of structures in C.
 */
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex c1 = {2.3, 4.5}, c2 = {1.6, 3.2}, sum;
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;
    printf("Sum = %.1f + %.1fi\n", sum.real, sum.imag);
    return 0;
}
