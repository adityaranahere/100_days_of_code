/*Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.

/*
Sample Test Cases:
Input 1:
15/04/2025
Output 1:
15-Apr-2025

*/
#include <stdio.h>
int main() {
    int day, month, year;
    char monthStr[4];
printf("Enter date in dd/04/yyyy format: ");
    scanf("%d/%d/%d", &day, &month, &year);
    if (month == 4) {
        snprintf(monthStr, sizeof(monthStr), "Apr");
        printf("%02d-%s-%04d\n", day, monthStr, year);
    } else {
        printf("Invalid month. Please enter a date in dd/04/yyyy format.\n");
    }
return 0;
}