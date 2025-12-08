#include <stdio.h>

int main() {
    int X, Y;
    scanf("%d", &X);
    scanf("%d", &Y);

    int needed = 30 * Y;

    if (X >= needed) {
        printf("YES");
    } else {
        printf("NO");
    }

    return 0;
}

