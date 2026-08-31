#include<stdio.h>
#include<conio.h>
void main()
{
	int i,n,p;
	printf("Multiplication table");
	printf("\n-------------\n\n");
	printf("Enter the number:");
	scanf("%d",&n);
	
	for(i=1;i<=10;i++)
	{
		p=i*n ;
		printf("%d * %d= %d\n",i,n,p);
	}
}
