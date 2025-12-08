#include<stdio.h>
int main()
{
	float b,h,area;
	printf("enter the breadth :");
	scanf("%f",&b);
	printf("enter height:");
	scanf("%f",&h);
	area=0.5*b*h;
	printf(" the area of triangle is %.2f",area);
	return 0;
}
