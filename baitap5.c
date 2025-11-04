#include <stdio.h>

int main() {
    int n, value;
    int count = 0;

    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &value);
    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            count++;
        }
    }
    printf("%d\n", count);

    return 0;
}
