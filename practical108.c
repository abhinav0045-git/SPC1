/* Implement atoi and itoa functions
Implement the below functions with recursion from string library as your own functions.

1. itoa() function converts int data type to string data type.
2. atoi() function converts string data type to int data type.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains a string str and a number num.
Function void itoa(int num, char* result) will take the number as parameter and place the string from this number in array result.
Function int atoi(char *str) will take the string as parameter and return the string as an integer value.

Output Format:

For each test case, print the output of itoa() and atoi() in new lines.

Sample Input

1
"100" 135

Sample Output

100 "135"
*/

#include <stdio.h>
#include <string.h>

int itoaHelper(int num, char *result) {
    if (num == 0) return 0;
    int idx = itoaHelper(num / 10, result);
    result[idx] = (num % 10) + '0';
    result[idx + 1] = '\0';
    return idx + 1;
}

void my_itoa(int num, char *result) {
    if (num == 0) {
        result[0] = '0';
        result[1] = '\0';
        return;
    }
    if (num < 0) {
        result[0] = '-';
        itoaHelper(-num, result + 1);
    } else {
        itoaHelper(num, result);
    }
}

int atoiHelper(char *str, int n) {
    if (n == 0) return 0;
    return atoiHelper(str, n - 1) * 10 + (str[n - 1] - '0');
}

int my_atoi(char *str) {
    if (str[0] == '-') {
        return -atoiHelper(str + 1, strlen(str + 1));
    }
    return atoiHelper(str, strlen(str));
}

int main() {
    int t, num;
    char str[100], res[100];
    scanf("%d", &t);
    while (t--) {
        scanf("%s %d", str, &num);
        my_itoa(num, res);
        printf("%d %s\n", my_atoi(str), res);
    }
    return 0;
}
