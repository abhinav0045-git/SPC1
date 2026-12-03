/* Count words
Write a function countWords() to count the numbers of words in a string.

A word is defined as text separated by space(' ') or multiple spaces.

The function will receive a string as input and return the numbers of words in this string.

Input Format

A single line of input which consists of the string whose words is to be counted

Output Format

Print the count the numbers of words in a string

Sample Input

Codequotient get better  at coding

Sample Output

5
*/

#include <stdio.h>

int countWords(char *str) {
    int count = 0, inWord = 0, i;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\t') {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            count++;
        }
    }
    return count;
}

int main() {
    char str[1000];
    scanf("%[^\n]", str);
    printf("%d\n", countWords(str));
    return 0;
}
