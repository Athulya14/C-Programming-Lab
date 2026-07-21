#include<stdio.h>
#include<conio.h>
void main()
{
	int a,b,c;
	printf("LARGEST OF 3 NUMBERS");
	printf("\n--------------------\n");
	printf("Enter any 3 numbers:");
	scanf("%d %d %d",&a,&b,&c);
	if(a>b)
	{
		if(a>c)
		{
			printf("a=%d is the largest number",a);
		}
		else{
			printf("c=%d is the largest number",c);
		}
	}
	if(b>c)
	{
		printf("b=%d is the largest number",b);
	}
	else{
		printf("c=%d is the largest number",c);
	}
	
}
