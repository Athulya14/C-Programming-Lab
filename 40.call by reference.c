//call by reference
#include<stdio.h>
#include<conio.h>
void change(int *x)
{
	printf("original value of x:%d\n",*x);
	*x=20;
	printf("Now x is %d\n",*x);
}

void main()
{
	int a=10;
	printf("Before function call, x=%d\n",a);
	change(&a);
	printf("After function call, x=%d\n",a);
}
