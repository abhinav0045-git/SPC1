/* Fibonacci sequence using recursion
The Fibonacci numbers are a sequence of numbers where each number after the first two is a sum of the prior two. As an illustration, here is a short sequence given starting values of (0, 1) is (0, 1, 1, 2, 3, 5, 8, 13).

Write a program to generate and print the first n terms of the Fibonacci sequence using recursion in reverse order.

Input

Each test case will contains a single integer n where n >=1.

Output

For each input case, generate and print the first n terms of the Fibonacci sequence in reverse order.

Sample Input

4

Sample Output

2
1
1
0

Constraints :

 Do not declare any global variables. Do not use any loops and arrays; you must use recursion. You can declare as many primitive variables like integers as you like. You are allowed to define other "helper" functions if you like; they are subject to these same constraints.
*/

#include <stdio.h>

int fib(int k) {
    if (k == 0) return 0;
    if (k == 1) return 1;
    return fib(k - 1) + fib(k - 2);
}

void printFibReverse(int n) {
    if (n <= 0) return;
    printf("%d\n", fib(n - 1));
    printFibReverse(n - 1);
}

int main() {
    int n;
    scanf("%d", &n);
    printFibReverse(n);
    return 0;
}
