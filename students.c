#include <stdio.h>

int main() {
    int n;
    float total, obtained, percentage;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("\nStudent %d\n", i);

        printf("Enter total marks: ");
        scanf("%f", &total);

        printf("Enter obtained marks: ");
        scanf("%f", &obtained);

        percentage = (obtained / total) * 100;

        printf("Percentage = %.2f%%\n", percentage);
    }

    return 0;
}
