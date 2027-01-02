#include <stdio.h>

int main() {
    int a[100], b[100], n, i;

    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    printf("Enter the elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        b[i] = a[i];   // copy one element at a time
    }

    printf("Copied array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }

    return 0;
}