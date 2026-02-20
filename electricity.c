#include <stdio.h>

int main() {
    float units, bill = 0;

    printf("Enter the total units consumed: ");
    scanf("%f", &units);

    if (units <= 100) {
        bill = units * 3;
    }
    else if (units <= 300) {
        bill = (100 * 3) + (units - 100) * 5;
    }
    else {
        bill = (100 * 3) + (200 * 5) + (units - 300) * 6;
    }

    printf("\nElectricity Bill\n");
    printf("Total units: %.2f\n", units);
    printf("Total amount: %.2f\n", bill);

    return 0;
}
