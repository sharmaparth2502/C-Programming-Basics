#include <stdio.h>
#include <string.h>

int isPalindrome(char str[]) {
    int length = strlen(str);
    char *left, *right;

    if (length <= 1) {
        return 1;
    }

    left = str;
    right = str + length - 1;

    while (left < right) {
        if (*left != *right) {
            return 0;
        }

        left++;
        right--;
    }

    return 1;
}

int main() {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    if (isPalindrome(str)) {
        printf("%s is a palindrome", str);
    }
    else {
        printf("%s is not a palindrome", str);
    }

    return 0;
}
