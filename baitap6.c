#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int i, j, temp;
    int swapped;
    for (i = 0; i < n - 1; i++) {        
        swapped = 0;
        for (j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;               
                swapped = 1;
            }
        }
        if (swapped == 0) {
            break;
        }
    }
    printf("Mang sau khi sap xep theo theo tu tang dan: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
