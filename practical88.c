/*
 * Question: Practice while an array of integers is given, find all duplicates in the array.
 */
#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 2, 4, 5, 1}, n = 7;
    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) printf("%d ", arr[i]);
        }
    }
    printf("\n");
    return 0;
}
