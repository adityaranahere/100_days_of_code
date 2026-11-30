/*Q97: Print the initials of a name.

/*
Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.

*/
#include <stdio.h>
#include <string.h>
int main() {
    char name[100];
    printf("Enter a name: ");
    scanf("%[^\n]%*c", name); // Read the entire line including spaces
    printf("Initials: %c.%c.\n", name[0], name[strcspn(name, " ") + 1]);
     return 0;
}