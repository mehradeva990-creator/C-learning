#include <stdio.h>

int main() {
    int arr[5];
    int i, sum = 0;

    printf("Enter 5 numbers:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Array elements are: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
        sum = sum + arr[i];
    }

    printf("\nSum = %d\n", sum);

    return 0;
}