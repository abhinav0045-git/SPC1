/* Reverse the words of a string
A string is composing some words. These words are separated by some delimiter e.g. a space.

Given a string (with space as a delimiter between words), reverse the words in the string individually, not the whole string.

Complete the function revWordsString() which takes the string as parameter and reverse the individual words of string and print them.

Input Format:

The first line of input contains an integer T denoting the no of test cases.
Each test cases contains one line, which contains a string.

Output Format:

For each test case, print the resultant string in new lines.

Sample Input

2
Code Quotient Loves Code
Hello Coders

Sample Output

edoC tneitouQ sevoL edoC
olleH sredoC
*/

#include <stdio.h>
#include <string.h>

void revWordsString(char *str) {
    int len = strlen(str);
    int start = 0, i, l, r;
    char temp;
    for (i = 0; i <= len; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            l = start;
            r = i - 1;
            while (l < r) {
                temp = str[l];
                str[l] = str[r];
                str[r] = temp;
                l++;
                r--;
            }
            start = i + 1;
        }
    }
    printf("%s\n", str);
}

int main() {
    int t;
    char str[1000];
    scanf("%d", &t);
    while (t--) {
        scanf(" %[^\n]", str);
        revWordsString(str);
    }
    return 0;
}
