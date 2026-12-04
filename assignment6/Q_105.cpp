#include <stdio.h>

struct employee {
    int enumber;
    char name[50];
    float bpay;
};

int main() {
    struct employee emp[50];
    struct employee *p;
    int n = 3;

    for (int i = 0; i < n; i++) {
        p = &emp[i];
        printf("Enter employee number:\n");
        scanf("%d", &p->enumber);

        printf("Enter employee name:\n");
        scanf(" %49[^\n]", p->name);

        printf("Enter employee basic pay:\n");
        scanf("%f", &p->bpay);
    }

    printf("\n--- Employee Details ---\n");
    for (int i = 0; i < n; i++) {
       // p = &emp[i];
        printf("Employee code: %d\n", p->enumber);
        printf("Employee name: %s\n", p->name);
        printf("Employee basic pay: %.2f\n\n", p->bpay);
    }

    return 0;
}
