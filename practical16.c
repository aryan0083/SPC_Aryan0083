#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int curr = 1;
    for (int i = 1; i <= n; i++) {
        int start = curr;
        int end = curr + i - 1;
        curr = end + 1;

        if (i % 2 == 1) {
            for (int val = start; val <= end; val++) {
                if (val > start) {
                    printf(" ");
                }
                printf("%d", val);
            }
        } else {
            for (int val = end; val >= start; val--) {
                if (val < end) {
                    printf(" ");
                }
                printf("%d", val);
            }
        }
        printf("\n");
    }

    return 0;
}
