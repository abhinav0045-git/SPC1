/* Second Largest Element
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.

Output Format

- A single integer: the second largest distinct element, or -1.

Constraints

- 2 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

6
12 35 1 10 34 1

Sample Output

34

Explanation: The largest element is 35 and the next largest distinct element is 34.
*/

#include <stdio.h>

int main() {
    int n, i, a[105];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int max1 = -1000000, max2 = -1000000;
    for (i = 0; i < n; i++) {
        if (a[i] > max1) {
            max2 = max1;
            max1 = a[i];
        } else if (a[i] > max2 && a[i] < max1) {
            max2 = a[i];
        }
    }
    if (max2 == -1000000) {
        printf("-1\n");
    } else {
        printf("%d\n", max2);
    }
    return 0;
}
