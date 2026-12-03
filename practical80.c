/* Maximum element in an Array
Write a program to find the maximum element in an array.

Input Format:

The first line of input contains an integer N, denoting the size of array.
The second line contains N space separated integers, denoting the array elements.

Output Format:

For each test case, print the maximum element in the array.

Constraints

  1 <= N <= 10^5
 -1000 <= arr[i] <= 1000

Sample Input 1

7
20 30 93 71 18 82 66

Sample Output 1

93

Sample Input 2

5
33 45 67 33 67

Sample Output 2

67
*/

#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int max = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    printf("%d\n", max);
    return 0;
}
