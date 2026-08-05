#include<stdio.h>
#include<conio.h>
void main()
{
	int a;
	printf("To check a given no is >10");
	printf("\n----------------------------\n");
	printf("Enter a number:");
	scanf("%d",&a);
	if(a>10)
	{
		printf("The %d is greater than 10",a);
	}
	if(a<10)
	{
		printf("The %d is not greater than 10",a);
	}
	
}
