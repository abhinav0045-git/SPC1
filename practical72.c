/* Second Maximum in an Array
Write a program to find the 2nd maximum element in an array.

Note:Print 0, if all the values are same.

InputFormat:

The first line of input contains an integer N, denoting the size of array.
The second line contains N space separated integers, denoting the array elements.

Constraints:

  2 <= N <= 10^5
 -1000 <= arr[i] <= 1000

OutputFormat:

For each test case, print the 2nd maximum element in the list.

Sample Input 1

5
30 210 100 40 70

Sample Output 1

100

Sample Input 2

5
40 -20 50 40 10

Sample Output 2

40
*/

#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int max1 = -1000000, max2 = -1000000;
    for (i = 0; i < n; i++) {
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } else if (arr[i] > max2 && arr[i] < max1) {
            max2 = arr[i];
        }
    }
    if (max2 == -1000000) {
        printf("0\n");
    } else {
        printf("%d\n", max2);
    }
    return 0;
}
