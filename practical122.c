/* Spell the number
Given a non-negative integer between 0 and 9,99,999 print the english phrase corresponding to it i.e. 999999 is “nine lakhs ninety nine thousand nine hundred ninety nine”.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains one integer number.
Function void intToWord(int num) will take the number as parameter and print the english phrase for it in small letters separated by space.

Output Format:

For each test case, print the english phrase in new lines.

Sample Input

2  // No. of test cases
31
12345

Sample Output

thirty one
twelve thousand three hundred forty five
*/

#include <stdio.h>

void printTwoDigits(int n, int *first) {
    char *ones[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine",
                    "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen",
                    "seventeen", "eighteen", "nineteen"};
    char *tens[] = {"", "", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
    if (n == 0) return;
    if (!(*first)) printf(" ");
    *first = 0;
    if (n < 20) {
        printf("%s", ones[n]);
    } else {
        printf("%s", tens[n / 10]);
        if (n % 10 != 0) {
            printf(" %s", ones[n % 10]);
        }
    }
}

void intToWord(int num) {
    if (num == 0) {
        printf("zero\n");
        return;
    }
    int first = 1;
    if (num >= 100000) {
        int lakhs = num / 100000;
        printTwoDigits(lakhs, &first);
        printf(lakhs == 1 ? " lakh" : " lakhs");
        num %= 100000;
    }
    if (num >= 1000) {
        printTwoDigits(num / 1000, &first);
        printf(" thousand");
        num %= 1000;
    }
    if (num >= 100) {
        printTwoDigits(num / 100, &first);
        printf(" hundred");
        num %= 100;
    }
    if (num > 0) {
        printTwoDigits(num, &first);
    }
    printf("\n");
}

int main() {
    int t, num;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &num);
        intToWord(num);
    }
    return 0;
}
