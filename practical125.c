/* Permutations of a given string
Given a string as input, print all its permutations in lexicographical order.

Complete the function printPermute(),which will take the string as parameter and print all its permutations in lexicographical order.

Input Format

The first line of input contains an integer T denoting the no of test cases.
Then T test cases follow. Each test case contains a string of maximum 5 characters comprising all small case letters.

Output Format

For each test case, print the permutations separated by space.

Sample Input

2
acb
sad

Sample Output

abc acb bac bca cab cba
ads asd das dsa sad sda
*/

#include <stdio.h>
#include <string.h>

void swapChar(char *a, char *b) {
    char t = *a;
    *a = *b;
    *b = t;
}

void sortStr(char *str) {
    int n = strlen(str), i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (str[i] > str[j]) swapChar(&str[i], &str[j]);
        }
    }
}

void permuteHelper(char *str, int l, int r, int *first) {
    if (l == r) {
        if (!(*first)) printf(" ");
        printf("%s", str);
        *first = 0;
        return;
    }
    int i;
    for (i = l; i <= r; i++) {
        char temp[10];
        strcpy(temp, str);
        char c = temp[i];
        int k;
        for (k = i; k > l; k--) temp[k] = temp[k - 1];
        temp[l] = c;
        permuteHelper(temp, l + 1, r, first);
    }
}

void printPermute(char *str) {
    sortStr(str);
    int first = 1;
    permuteHelper(str, 0, strlen(str) - 1, &first);
    printf("\n");
}

int main() {
    int t;
    char str[10];
    scanf("%d", &t);
    while (t--) {
        scanf("%s", str);
        printPermute(str);
    }
    return 0;
}
