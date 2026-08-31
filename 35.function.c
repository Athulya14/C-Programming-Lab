//function

#include<stdio.h>
#include<conio.h>
int add(int a,int b);  //function declaration
void main()
{
	int result;
	int a,b;
	result= add(a,b);  //function call --> function defition
	printf("sum=%d",result);
	
}

int add(int a,int b)      //function definition
{
	a=10;
	b=20;
	int sum;
	sum= a+b;
}
