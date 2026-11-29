//Q2: Write a program to input two numbers and display their sum, difference, product, and quotient.

/*
Sample Test Cases:
Input 1:
10 2
Output 1:
Sum=12, Diff=8, Product=20, Quotient=5

Input 2:
7 3
Output 2:
Sum=10, Diff=4, Product=21, Quotient=2

*/
#include <stdio.h>
int main ()
{
    int i,j;
    int sum, difference, product;
    float quotient;
    scanf("%d%d",&i,&j);
sum = i + j;
difference = i-j;
product=i*j;
quotient=(float)i/j;
printf("the sum of the two numbers is %d", sum);
printf("\nthe difference of the two numbers is %d", difference);
printf("\nthe product of the two numbers is %d", product);
printf("\nthe quotient of the two numbers is %f", quotient);
return 0;
}
    