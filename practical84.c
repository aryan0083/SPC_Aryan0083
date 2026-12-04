/*
 * Question: Write programs for: (a) printing first 10 Fibonacci numbers, 
 * (b) sum of even numbers till N, (c) use break/continue/goto.
 */
#include <stdio.h>

int main() {
    int sum = 0, N = 10;
    for (int i = 1; i <= N; i++) {
        if (i % 2 != 0) continue;
        sum += i;
    }
    printf("Sum of even numbers till %d is %d\n", N, sum);
    return 0;
}
