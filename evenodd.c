#include <stdio.h>

int main() {
    int a;
    printf("Ek number likho: ");
    scanf("%d", &a);
    if (a % 2 == 0) {
        printf("Even hai");
    } else {
        printf("Odd hai");
    }
    return 0;
}