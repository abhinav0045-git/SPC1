/* Reverse Each Word of a Sentence
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

- A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.

Output Format

- The sentence with every word reversed.

Constraints

- 1 ≤ length of sentence ≤ 200

Sample Input

Hello World

Sample Output

olleH dlroW
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[205], temp;
    scanf("%[^\n]", str);
    int len = strlen(str), start = 0, i, l, r;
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
    return 0;
}
