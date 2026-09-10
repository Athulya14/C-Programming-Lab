//to define a function swap() that exchange two numbers using call by value.
//display the values before and after the function call and observe whether the values in main() are changed.

#include<stdio.h>
#include<conio.h>
void swap(int x,int y);

void main()
{
	int a,b;
	printf("Enter the value of a:");
	scanf("%d",&a);
	printf("Enter the value of b:");
	scanf("%d",&b);
	printf("Before function call:\n a=%d\n b=%d\n",a,b);
	swap(a,b);
}

void swap(int x,int y)
{
	int z;
	z=y;
	y=x;
	x=z;
	printf("After function call:\n");
	printf("a=%d\n b=%d\n",x,y);
}
