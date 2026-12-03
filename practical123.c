/* Sort the strings lexicographically
Given a list of strings, sort them in lexicographical order i.e. dictionary order.

Input Format:

The first line of input contains an integer T denoting the no of test cases. Then T test cases follow. Each test case contains the number of strings in it followed by the actual strings.

Function void sortStrings(int n, string str[ ]) will take the number of strings and an array of strings as parameters and print them in sorted order.

Output Format:

For each test case, print the strings as space separated list in lexicographical order (without space after last string) in newlines.

Sample Input

2  // Test Cases
4 code quotient loves coders
5 hi cat ate my homework

Sample Output

code coders loves quotient
ate cat hi homework my
*/

#include <stdio.h>
#include <string.h>

void sortStrings(int n, char str[][100]) {
    int i, j;
    char temp[100];
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(str[i], str[j]) > 0) {
                strcpy(temp, str[i]);
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
        }
    }
    for (i = 0; i < n; i++) {
        printf("%s", str[i]);
        if (i < n - 1) printf(" ");
    }
    printf("\n");
}

int main() {
    int t, n, i;
    char str[100][100];
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        for (i = 0; i < n; i++) {
            scanf("%s", str[i]);
        }
        sortStrings(n, str);
    }
    return 0;
}
