/* Given month number print days in month
Write a program to input month number(1-12) and print the number of days in that month.

Note:Ignore leap year logic.

Input Format

Each test case contains an integer denoting month.

Output Format

Print number of days for given month.

Sample Input

3

Sample Output

31
*/

#include <stdio.h>

int main() {
    int m;
    scanf("%d", &m);
    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12) {
        printf("31\n");
    } else if (m == 4 || m == 6 || m == 9 || m == 11) {
        printf("30\n");
    } else if (m == 2) {
        printf("28\n");
    }
    return 0;
}
