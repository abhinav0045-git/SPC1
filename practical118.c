/* Reverse the order of words of a string
Given a string of words, reverse the order of words in the string individually, not the whole string.

Complete the function revWordsOrder(str) that accepts a string as parameter and reverses the order of words of string.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains the string str.

Output Format:

For each test case, print the resultant string in new lines.

Sample Input

2
Code Quotient Loves Code
Hello Coders

Sample Output

Code Loves Quotient Code
Coders Hello
*/

#include <stdio.h>
#include <string.h>

void revRange(char *str, int l, int r) {
    char temp;
    while (l < r) {
        temp = str[l];
        str[l] = str[r];
        str[r] = temp;
        l++;
        r--;
    }
}

void revWordsOrder(char *str) {
    int len = strlen(str);
    revRange(str, 0, len - 1);
    int start = 0, i;
    for (i = 0; i <= len; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            revRange(str, start, i - 1);
            start = i + 1;
        }
    }
}

int main() {
    int t;
    char str[1000];
    scanf("%d", &t);
    while (t--) {
        scanf(" %[^\n]", str);
        revWordsOrder(str);
        printf("%s\n", str);
    }
    return 0;
}
