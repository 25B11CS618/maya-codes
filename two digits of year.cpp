#include<stdio.h>
int main()
{
    int year;
    int lastTwo;
    scanf("%d", &year);
    lastTwo = year % 100;
    printf("%02d", lastTwo);
    return 0;
}
