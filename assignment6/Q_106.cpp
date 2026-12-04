#include <stdio.h>
#include <string.h>

int main() {
    int n, i, j;
    char str[50][100];
    char *p[50];
    char *temp;

    printf("Enter the number of strings:\n");
    scanf("%d", &n);

    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%99s", str[i]);
        p[i] = str[i];
    }

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(p[i], p[j]) > 0) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("Strings in ascending order:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", p[i]);
    }

    return 0;
}
