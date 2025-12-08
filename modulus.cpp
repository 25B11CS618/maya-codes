#include <stdio.h>

int main() {
    int num1, num2;
    scanf("%d", &num1);
    scanf("%d", &num2);

    if (num2 == 0) {
        printf("Cannot perform modulus with zero");
        return 0;
    }

    int result = num1 % num2;
    printf("%d", result);

    return 0;
}

