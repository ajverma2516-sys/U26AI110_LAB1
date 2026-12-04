#include <stdio.h>

int main() {
    int n;
    printf("Enter the size of array:\n");
    scanf("%d", &n);

    int arr1[n], arr2[n];
    int *p;

    printf("Enter %d elements for array 1:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter %d elements for array 2:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr2[i]);
    }

    printf("Array 1 before copying:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t", arr1[i]);
    }
    printf("\n");

    for (int i = 0; i < n; i++) {
        p = &arr1[i];
        *p = arr2[n - 1 - i];
    }

    printf("Array 1 after copying in reverse order:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t", arr1[i]);
    }
    printf("\n");

    return 0;
}
