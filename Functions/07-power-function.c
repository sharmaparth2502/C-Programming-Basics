#include <stdio.h>

int power(int base, int exp) {
    int result = 1;

    for (int i = 1; i <= exp; i++) {
        result = result * base;
    }

    return result;
}

int main() {
    int base, exp;

    printf("Enter base: ");
    scanf("%d", &base);

    printf("Enter exponent: ");
    scanf("%d", &exp);

    if (exp < 0) {
        printf("Please enter a non-negative exponent");
    }
    else {
        printf("Result = %d", power(base, exp));
    }

    return 0;
}
