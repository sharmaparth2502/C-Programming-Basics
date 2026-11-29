#include <stdio.h>
#include <string.h>

int main() {
    char str[20][50], temp[50];
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    if (n < 1 || n > 20) {
        printf("Invalid number of strings");
        return 0;
    }

    getchar();

    for (i = 0; i < n; i++) {
        printf("Enter string %d: ", i + 1);
        fgets(str[i], sizeof(str[i]), stdin);

        str[i][strcspn(str[i], "\n")] = '\0';
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (strcmp(str[j], str[j + 1]) > 0) {
                strcpy(temp, str[j]);
                strcpy(str[j], str[j + 1]);
                strcpy(str[j + 1], temp);
            }
        }
    }

    printf("\nStrings in alphabetical order:\n");

    for (i = 0; i < n; i++) {
        printf("%s\n", str[i]);
    }

    return 0;
}
