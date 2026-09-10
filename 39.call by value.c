//call by value
#include<stdio.h>
#include<conio.h>
void change(int x)
{
	printf("x1=%d\n",x);
	x=20;
	printf("x2=%d\n",x);
}

void main()
{
	int a=10;
	printf("Before function call, a=%d\n",a);
	change(a);
	printf("After function call, a=%d\n",a);
}
