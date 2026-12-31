#include <stdio.h>

int main() {
    int age = 20;          // integer
    float marks = 85.5;    // decimal number
    char grade = 'A';      // single character

    printf("Age: %d\n", age);
    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);

    age = 21;              // value of a variable can change
    printf("New Age: %d\n", age);

    return 0;
}