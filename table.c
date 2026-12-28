#include <stdio.h>
int main() {
    int a;
    printf("table : ");
    scanf("%d", &a);
    for (int i = 1; i <= 10; i++) {
        int product = a * i;
        printf("%d x %d = %d\n", a, i, product);
    }
    return 0;
}