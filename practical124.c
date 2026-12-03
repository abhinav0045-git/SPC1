/* Check if strings are rotations or not
Given two strings, find whether both are rotations of each other or not. For example,

Given str1 = abacd and str2 = acdab, we can get str1 by rotating str2 and,

Given str1 = coder and str2 = cored, we can not get str1 by rotating str2.

Input Format

The first line of input contains an integer T denoting the no of test cases. Then T test cases follow. Each test case contains two strings str1 and str2.

Output Format

For each test case, print YES or NO in new lines.

Sample Input

2  // Test Cases
abacd  // testcase 1
acdab
coder  // testcase 2
cored

Sample Output

YES
NO
*/

#include <stdio.h>
#include <string.h>

int main() {
    int t;
    char str1[1000], str2[1000], temp[2000];
    scanf("%d", &t);
    while (t--) {
        scanf("%s %s", str1, str2);
        if (strlen(str1) != strlen(str2)) {
            printf("NO\n");
        } else {
            strcpy(temp, str1);
            strcat(temp, str1);
            if (strstr(temp, str2) != NULL) {
                printf("YES\n");
            } else {
                printf("NO\n");
            }
        }
    }
    return 0;
}
