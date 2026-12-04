/*
 * Question: Write programs using switch case: 
 * (i) Check vowel/consonant, (ii) Check positive, negative or zero.
 */
#include <stdio.h>

int main() {
    char ch = 'e';
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c is a Vowel.\n", ch);
            break;
        default:
            printf("%c is a Consonant.\n", ch);
    }
    return 0;
}
