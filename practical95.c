/*
 * Question: Write a menu-driven program to show the use of in-built string 
 * functions like strlen, strcat, strcpy, strcmp, etc.
 */
#include <stdio.h>
#include <string.h>

int main() {
    char str1[20] = "Hello";
    char str2[] = "World";
    
    strcat(str1, str2);
    printf("Concatenated String: %s\n", str1);
    printf("Length of String: %lu\n", strlen(str1));
    return 0;
}
```[cite: 4, 5, 6]
