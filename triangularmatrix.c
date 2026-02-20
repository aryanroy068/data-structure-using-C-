#include <stdio.h>

int main() {
    int n, flag = 1;

    printf("Enter order of square matrix: ");
    scanf("%d", &n);

    int matrix[n][n];

    printf("Enter elements:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for(int i = 1; i < n; i++) {
        for(int j = 0; j < i; j++) {
            if(matrix[i][j] != 0) {
                flag = 0;
                break;
            }
        }
    }

    if(flag)
        printf("Matrix is Upper Triangular");
    else
        printf("Matrix is Not Upper Triangular");

    return 0;
}