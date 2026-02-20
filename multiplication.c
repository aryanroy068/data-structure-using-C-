#include <stdio.h>

int main() {
    int num, end;

    printf("Enter the number: ");
    scanf("%d", &num);

    printf("Enter the end term: ");
    scanf("%d", &end);

    for (int i = 1; i <= end; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}
