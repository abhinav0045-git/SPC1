/* Binary equivalent using recursion
Write a recursive function decimalToBinary that accepts an integer as a parameter and returns an integer whose digits look like that number's representation in binary (base-2). For example, the call of decimalToBinary(43) should return 101011.

Constraints: Do not use a string in your solution. Also do not use any built-in base conversion functions from the system libraries. solve the problem recursively.

Sample Input :

1 // no. of testcases
43

Sample Output :

101011
*/

#include <stdio.h>

int decimalToBinary(int n) {
    if (n == 0) return 0;
    return (n % 2) + 10 * decimalToBinary(n / 2);
}

int main() {
    int t, n;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        printf("%d\n", decimalToBinary(n));
    }
    return 0;
}
