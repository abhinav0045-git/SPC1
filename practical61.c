/* Prime factors using recursion
Write a program that accepts an integer n (where n >=2) and print all the prime factors of n using recursion.

Sample Input

24

Sample Output

2
2
2
3

Constraints :Do not declare any global variables. Do not use any loops; you must use recursion. You can declare as many primitive variables like ints as you like. You are allowed to define other "helper" functions if you like; they are subject to these same constraints.
*/

#include <stdio.h>

void printPrimeFactors(int n, int d) {
    if (n <= 1) return;
    if (n % d == 0) {
        printf("%d\n", d);
        printPrimeFactors(n / d, d);
    } else {
        printPrimeFactors(n, d + 1);
    }
}

int main() {
    int n;
    scanf("%d", &n);
    printPrimeFactors(n, 2);
    return 0;
}
