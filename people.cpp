#include <stdio.h>

int main()
{
    int N, M;
    scanf("%d %d", &N, &M);

    int maxPeople = (N * 5) + (M * 7);

    printf("%d", maxPeople);

    return 0;
}
