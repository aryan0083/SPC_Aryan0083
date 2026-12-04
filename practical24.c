/*Reverse Each Word of a Sentence bookmark_border
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW*/
#include <stdio.h>
int main() {
    char str[205];
    int i = 0, start = 0, end = 0;
   
    scanf("%[^\n]", str);
   
    while (str[i] != '\0') {
        if (str[i] == ' ' || str[i + 1] == '\0') {
            if (str[i] == ' ') {
                end = i - 1;
            } else {
                end = i;
            }
        
            while (start < end) {
                char temp = str[start];
                str[start] = str[end];
                str[end] = temp;
                start++;
                end--;
            }
          
            start = i + 1;
        }
        i++;
    }
    printf("%s", str);
    return 0;
}
