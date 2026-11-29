/*Q31: Write a program to take a number as input and print its equivalent binary representation.

/*
Sample Test Cases:
Input 1:
10
Output 1:
1010

Input 2:
7
Output 2:
111

*/
#include <stdio.h>
int main() {
    int n, i, binary = 0, power = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n != 0) {
        binary += (n % 2) * power;
        n /= 2;
        power *= 10;
    }
    printf("Binary representation is: %d\n", binary);
    return 0;
}