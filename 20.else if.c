#include<stdio.h>
#include<conio.h>
void main()
{

	printf("To check whether the given no. is +ve, -ve or zero");
	printf("\n---------------------------------------------------\n");
	int a;
	printf("Enter a number:");
	scanf("%d",&a);
	if(a>0)
	{
		printf("The %d is a positive number",a);
	}
	else if(a<0)
	{
		printf("The %d is a negative number",a);
	}
	else
	{
		printf("The number is zero");
	}
	
	
}
