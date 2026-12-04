#include <stdio.h>

int main() {
    char str[100];
    printf("Enter the string:\n");
    fgets(str, sizeof(str), stdin);

    int i = 0, excl_count = 0, incl_count = 0;
    char *p;

    while (str[i] != '\0' && str[i] != '\n') {
        p = &str[i];
        incl_count++;
        if (*p != ' ') {
            excl_count++;
        }
        i++;
    }

    printf("Length of string excluding spaces: %d\n", excl_count);
    printf("Length of string including spaces: %d\n", incl_count);

    return 0;
}
