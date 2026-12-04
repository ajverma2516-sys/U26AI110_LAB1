#include <stdio.h>

int main() {
    char str[100];
    char *p[100];
    int i = 0, count = 0;

    printf("Enter the string:\n");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        p[i] = &str[i];
        i++;
    }
    p[i] = &str[i];

    int j = 0;
    while (*p[j] != '\0') {
        switch (*p[j]) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                count++;
                break;
        }
        j++;
    }

    printf("Number of vowels present in string: %d\n", count);

    return 0;
}
