#include <stdio.h>

int sumOfNaturalNumbers(int n) {
    int sum = 0;

    for (int i = 1; i <= n; i++) {
        sum = sum + i;
    }

    return sum;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Sum of natural numbers = %d",
           sumOfNaturalNumbers(n));

    return 0;
}
