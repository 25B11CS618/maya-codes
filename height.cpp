#include <stdio.h>
int max(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }

}

int main() {
    int x, y;

    if (scanf("%d %d", &x, &y) != 2) {
        return 1; 
    }
    int height = max(x, y);
    printf("%d", height);

    return 0;
}
