#include <stdio.h>

int main() {
    int n, mulai;
    scanf("%d", &n);

    for (int i = 1; i <= n; i += 2) {
        if (i == 1) {
            printf("%d", i);
        } else {
            printf(" %d", i);
        }
    }
    printf("\n");

    if (n % 2 == 0) {
        mulai = n;
    } else {
        mulai = n - 1;
    }

    for (int i = mulai; i >= 2; i -= 2) {
        if (i == mulai) {
            printf("%d", i);
        } else {
            printf(" %d", i);
        }
    }
    printf("\n");

    return 0;
}
