#include <stdio.h>
#include <math.h>

int main() {
    double x, y;
    scanf("%lf %lf", &x, &y);

    double hyp = sqrt((x * x) + (y * y));

    printf("%.2lf", hyp);
    return 0;
}
