/*Second Largest Element bookmark_border
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.*/
#include <stdio.h>
#include <limits.h>
int main() {
    int n, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    int largest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    int second_largest = INT_MIN;
    int found = 0; 
    for (int i = 0; i < n; i++) {
        if (arr[i] != largest && arr[i] > second_largest) {
            second_largest = arr[i];
            found = 1;
        }
    }
    if (found) printf("%d\n", second_largest);
    else printf("-1\n");
    return 0;
}
