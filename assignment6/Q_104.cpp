#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    printf("Enter the string:\n");
    scanf("%99s", str1);

    int n = strlen(str1);
    char *p;

    for (int i = 0; i < n; i++) {
        p = &str1[i];
        str2[n - 1 - i] = *p;
    }
    str2[n] = '\0';

    printf("Reverse of string:\n%s\n", str2);

    return 0;
}
