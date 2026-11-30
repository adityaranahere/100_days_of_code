/*Q77: Check if the elements on the diagonal of a matrix are distinct.

/*
Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 1
Output 1:
False

Input 2:
3 3
1 2 3
4 5 6
7 8 9
Output 2:
True

*/
#include <stdio.h>
int main() {
    int m, n;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &m, &n);
    int matrix[m][n];
    printf("Enter the elements: ");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    int isDistinct = 1;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                for (int k = i + 1; k < m && k < n; k++) {
                    if (matrix[i][j] == matrix[k][k]) {
                        isDistinct = 0;
                        break;
                    }
                }
            }
            if (!isDistinct) {
                break;
            }
        }
        if (!isDistinct) {
            break;
        }
    }
    if (isDistinct) {
        printf("True\n");
    } else {
        printf("False\n");
    }
    return 0;
}