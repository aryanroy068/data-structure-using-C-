#include <stdio.h>

int reverse(int n) {
    int rev = 0;
    while (n != 0) {
        rev = rev * 10 + n % 10;
        n = n / 10;
    }
    return rev;
}

int main() {
    int a, b, c, sum;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    sum = reverse(a) + reverse(b) + reverse(c);

    printf("Sum of reverse numbers = %d", sum);
    return 0;
}