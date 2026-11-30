/*Q98: Print initials of a name with the surname displayed in full.

/*
Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe

*/
#include <stdio.h>
#include <string.h>
int main() {
    char name[100];
    printf("Enter a name: ");
    scanf("%[^\n]%*c", name); // Read the entire line including spaces
    char *token = strtok(name, " ");
    printf("Initials: ");
    while (token != NULL) {
        if (strtok(NULL, " ") == NULL) { // Check if it's the last token (surname)
            printf("%s\n", token); // Print surname in full
            break;
        } else {
            printf("%c.", token[0]); // Print initial
        }
        token = strtok(NULL, " ");
    }
    return 0;
}