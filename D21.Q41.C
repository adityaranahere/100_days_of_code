/*Q41: Write a program to swap the first and last digit of a number.

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001

*/
#include <stdio.h>
int main() {
    int n, first, last, digits, swapped;
    printf("Enter a number: ");
    scanf("%d", &n);
    last = n % 10;
    digits = 1;
    while (n / digits >= 10) {
        digits *= 10;
    }
    first = n / digits;
    swapped = last * digits + (n % digits) / 10 * 10 + first;
    printf("Number after swapping first and last digit is: %d\n", swapped);
    return 0;
}