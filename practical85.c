/*
 * Question: Write program to Display Prime Numbers Between Intervals Using Function.
 */
#include <stdio.h>

int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int low = 1, high = 20;
    printf("Prime numbers between %d and %d: ", low, high);
    for (int i = low; i <= high; ++i) {
        if (checkPrime(i)) printf("%d ", i);
    }
    printf("\n");
    return 0;
}
