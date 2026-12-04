/*
 * Question: Write a program to evaluate equations: 
 * (i) v = u + at, (ii) s = ut + 1/2at^2, (iii) T = 2*a + sqrt(b) + 9c, (iv) H = sqrt(b^2 + p^2)
 */
#include <stdio.h>
#include <math.h>

int main() {
    float u = 2.0, a = 3.0, t = 4.0, v, s;
    v = u + (a * t);
    s = (u * t) + (0.5 * a * t * t);
    printf("v = %.2f, s = %.2f\n", v, s);
    return 0;
}
