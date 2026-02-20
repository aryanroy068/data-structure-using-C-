#include <stdio.h>
void main(){
    int row,col,i,j;

    printf("enter elements for rows:  ");
    scanf("%d", row);

    printf("enter elements for columns:  ");
    scanf("%d", col);

   printf("Enter matrix elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Matrix is:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }





}
