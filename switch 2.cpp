#include <stdio.h>
int main()
{
	int x,y;
	char choice;
	printf("enter the operator(+,-,*,/)");
	scanf("%c",&choice);
	
	
	printf("enter two numbers");
	scanf("%d %d",&x,&y);
	switch(choice)
	{
	case '+':
	printf(" %d+%d=%d\n",x,y,x+y);
	break;
	case '-':
	printf(" %d-%d=%d\n",x,y,x-y);
	break;
	case '*':
	printf(" %d*%=%d \n",x,y,x*y);
	break;
	case '/':
	printf("%d/%d=%d\n  ",x,y,x/y);
	break;
	
	}
	return 0;
}
