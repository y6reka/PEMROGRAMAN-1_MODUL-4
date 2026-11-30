#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    if (a <= b) {
        int x = a, y = b;
        while (x <= b) {
            if (x == b) {
                printf("%d %d\n", x, y);
            } else {
                printf("%d %d - ", x, y);
            }
            x++;
            y--;
        }
    } else {
        int x = a, y = b;
        while (x >= b) {
            if (x == b) {
                printf("%d %d\n", x, y);
            } else {
                printf("%d %d - ", x, y);
            }
            x--;
            y++;
        }
    }

    return 0;
}
