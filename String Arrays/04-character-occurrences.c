#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int frequency[256] = {0};
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    for (i = 0; str[i] != '\0'; i++) {
        frequency[(unsigned char)str[i]]++;
    }

    printf("Character occurrences:\n");

    for (i = 0; i < 256; i++) {
        if (frequency[i] > 0) {
            if (i == ' ') {
                printf("Space = %d\n", frequency[i]);
            }
            else {
                printf("%c = %d\n", i, frequency[i]);
            }
        }
    }

    return 0;
}
