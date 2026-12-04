#include <stdio.h>

int main() {
    int n;
    printf("Enter how many numbers you want in the list:\n");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the numbers:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int *max = &arr[0];
    for (int i = 1; i < n; i++) {
        if (*max < arr[i]) {
            max = &arr[i];
        }
    }

    printf("%d is the max number\n", *max);

    return 0;
}
