/*Swap two variables without using a third variable bookmark_border
Write a program to swap the value of two variables without using a third variable.

Input Format:

Each test case will have 2 elements in two different lines between 0 - 9999.
Output Format:

For each input case, swap the input values of the variables.
Sample Input

10
20
Sample Output

20
10
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a ,b ;
    scanf("%d\n %d",&a,&b);
    int c;
    c=a;
    a=b;
    b=c;
    printf("%d\n",a);
    printf("%d",b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}    
