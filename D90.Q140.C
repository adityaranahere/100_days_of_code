/*Q140: Define a struct with enum Gender and print person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/
#include <stdio.h>
enum Gender { MALE, FEMALE };
struct Person {
    enum Gender gender;
};
int main() {
    struct Person person;
    printf("Enter gender (0-1): ");
    scanf("%d", &person.gender);
    switch (person.gender) {
        case MALE:
            printf("Male\n");
            break;
        case FEMALE:
            printf("Female\n");
            break;
    }
    return 0;
}