#include<stdio.h>
#include<conio.h>
void main()
{
	int p,n,r;
	float i;
	printf("SIMPLE INTEREST");
	printf("\n------------------\n");
	printf("Enter the principal amount:");
	scanf("%d",&p);
	printf("Enter the no. of years:");
	scanf("%d",&n);
	printf("Enter the rate of interest:");
	scanf("%d",&r);
	i=(p*n*r)/100;
	printf("Simple Interest= %f",i);
}
