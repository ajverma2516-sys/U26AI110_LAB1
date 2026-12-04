#include <stdio.h>

int main() {
    int n, s, q;
    printf("Enter the number for square and cube:\n");
    scanf("%d", &n);

    int *p = &n;
    s = (*p) * (*p);
    q = (*p) * (*p) * (*p);

    printf("Square: %d and Cube: %d\n", s, q);

    return 0;
}
