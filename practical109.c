/* Unique characters or not
Given a string, you need to test the characters for their uniqueness. If all the characters occur at most 1 time in the string, then print “YES”, otherwise if some character occurs at least twice in the string print “NO”.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains the string str.
Function void isUniqueChars(char *str) will take the string as parameter and print YES or NO according to the occurence of characters in it.

Output Format:

For each test case, print YES or NO in new lines.

Constraints:

1 <= T <= 10
Given string can contain any valid ASCII character.

Sample Input

2
CodeQuotient
Coding

Sample Output

NO
YES
*/

#include <stdio.h>

void isUniqueChars(char *str) {
    int freq[256] = {0}, i;
    for (i = 0; str[i] != '\0'; i++) {
        unsigned char c = str[i];
        if (freq[c] > 0) {
            printf("NO\n");
            return;
        }
        freq[c]++;
    }
    printf("YES\n");
}

int main() {
    int t;
    char str[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%s", str);
        isUniqueChars(str);
    }
    return 0;
}
