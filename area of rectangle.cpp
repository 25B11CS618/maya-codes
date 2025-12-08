#include<stdio.h>
int main()
{
	float l,b,area;
	printf("enter the side length :");
	scanf("%f ",&l);
	printf("enter the breadth:");
	scanf("%f",&b);
	area=l*b;
	printf(" the area of  rectangle is %.2f",area);
	return 0;
}
