#include <stdio.h>
#include <string.h>

int main() {
    char sentence[200];
    char *word;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    word = strtok(sentence, " \n\t");

    while (word != NULL) {
        printf("%s\n", word);
        word = strtok(NULL, " \n\t");
    }

    return 0;
}
