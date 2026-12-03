/* Compound Interest Calculator with Type Casting
Write a C program that reads the principal amount (as an integer), rate of interest, and time period (both as floats) from the user. Compute the compound interest and display the result rounded to 2 decimal places. Ensure the integer principal is correctly type-cast to a float before calculation, and use appropriate format specifiers for output.
*/

#include <stdio.h>
#include <math.h>

int main() {
    int p;
    float r, t, amount, ci;
    scanf("%d %f %f", &p, &r, &t);
    amount = (float)p * pow(1 + r / 100.0, t);
    ci = amount - (float)p;
    printf("%.2f\n", ci);
    return 0;
}
