//function

#include<stdio.h>
#include<conio.h>
int add(int a,int b);  
int sub(int a,int b);
int mult(int a,int b);
int div(int a,int b);

void main()
{
	int sum,subt,prod,divs;
	int a,b;
	sum= add(10,20);  
	subt= sub(20,10);
	prod= mult(2,3);
	divs= div(10,2);
	printf("Arithmetic Operations using Functions");
	printf("\n------------------------------------\n");
	printf("sum=%d\n",sum);
	printf("Sub=%d\n",subt);
	printf("Product=%d\n",prod);
	printf("Division=%d\n",divs);
}

int add(int a,int b)   
{
	int sum;
	sum= a+b;
}

int sub(int a,int b)   
{

	int subt;
	subt= a-b;
}

int mult(int a,int b)   
{

	int prod;
	prod= a*b;
}

int div(int a,int b)   
{

	int divs;
	divs= a/b;
}
