/* Form a 4 digit number
Write a program that reads in 4 single digits and convert them into a single decimal integer.

Input

Input will contain 4 single digits separated by spaces.

Output

For each input case, convert the single digits into a single decimal integer.

Sample Input

2 7 5 9

Sample Output

2759
*/

#include <stdio.h>

int main() {
    int d1, d2, d3, d4, num;
    scanf("%d %d %d %d", &d1, &d2, &d3, &d4);
    num = d1 * 1000 + d2 * 100 + d3 * 10 + d4;
    printf("%d\n", num);
    return 0;
}
