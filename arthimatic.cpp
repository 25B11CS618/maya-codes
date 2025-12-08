#include <stdio.h>

int main() {
    int num1, num2;

    // Taking inputs in separate lines
    scanf("%d", &num1);
    scanf("%d", &num2);

    // Performing arithmetic operations
    int sum = num1 + num2;
    int diff = num1 - num2;
    int prod = num1 * num2;
    int quot = num1 / num2;
    int rem = num1 % num2;

    // Output format
    printf("Sum:%d", sum);
    printf("Difference:%d", diff);
    printf("Product:%d", prod);
    printf("Quotient:%d", quot);
    printf("Remainder:%d", rem);

    return 0;
}
