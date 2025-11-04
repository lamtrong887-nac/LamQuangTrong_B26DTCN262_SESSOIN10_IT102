#include <stdio.h>

int main() {
    int n, i, x;
    if (scanf("%d", &n) != 1) return 0;

    int a[n];
    for (i = 0; i < n; ++i) {
        scanf("%d", &a[i]);
    }
    if (scanf("%d", &x) != 1) return 0;

    for (i = 0; i < n; ++i) {
        if (a[i] == x) {
            printf("%d\n", i);
            return 0;
        }
    }

    printf("Khong tim thay\n");
    return 0;
}

