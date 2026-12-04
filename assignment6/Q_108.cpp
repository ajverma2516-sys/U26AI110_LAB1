#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter the array size:\n");
    scanf("%d", &n);

    int *a[n], *b[n], *c[n];
    for (int i = 0; i < n; i++) {
        a[i] = (int *)calloc(n, sizeof(int));
        b[i] = (int *)calloc(n, sizeof(int));
        c[i] = (int *)calloc(n, sizeof(int));
    }

    printf("Enter matrix 1:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", (*(a + i) + j));
        }
    }

    printf("Enter matrix 2:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", (*(b + i) + j));
        }
    }

    printf("Matrix multiplication:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            *(*(c + i) + j) = 0;
            for (int k = 0; k < n; k++) {
                *(*(c + i) + j) += (*(*(a + i) + k)) * (*(*(b + k) + j));
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", *(*(c + i) + j));
        }
        printf("\n");
    }

    for (int i = 0; i < n; i++) {
        free(a[i]);
        free(b[i]);
        free(c[i]);
    }

    return 0;
}
 
