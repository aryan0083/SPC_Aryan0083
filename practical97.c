/*Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print the reverse of the number.
Sample Input

1234
Sample Output

4321
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
     int d4= n%10;
    int d3 = (n/10)%10;
    int d2 = (n/100)%10;
    int d1 = (n/1000);
    int rev = d4*1000 + d3*100 + d2*10 + d1;
    printf("%d", rev);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
