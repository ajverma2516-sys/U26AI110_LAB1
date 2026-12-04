#include <stdio.h>

int main() {
    char str[100];

    printf("Enter your name: ");
    gets(str);

    printf("ASCII codes:\n");
    for (int i = 0; str[i] != '\0'; i++) {
        printf("%d\n",(char)str[i]);
    }

    return 0;
}
