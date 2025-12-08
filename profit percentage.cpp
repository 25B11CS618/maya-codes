#include <stdio.h>

int main()
{
    double CP, SP;
    scanf("%lf %lf", &CP, &SP);

    double profit = SP - CP;
    double profitPercent = (profit / CP) * 100;

    printf("%.2lf", profitPercent);

    return 0;
}
