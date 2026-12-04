#include <stdio.h>

int main() {
    char str[200];
    printf("Enter the string ending with # and press Enter:\n");
    scanf("%[^#]", str);

    char *word = str;
    int count = 0, in_word = 0;

    while (*word != '\0') {
        if (*word == ' ' || *word == '\t' || *word == '\n' ||
            *word == '.' || *word == '?' || *word == '!') {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            count++;
        }
        word++;
    }

    printf("Number of words: %d\n", count);

    return 0;
}
