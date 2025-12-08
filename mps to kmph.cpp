#include <stdio.h>

int main()
{
    float kmph;
    scanf("%f", &kmph);

    float mps = kmph * (1000.0 / 3600.0);   

    printf("%.2f", mps);

    return 0;
}
