#include<stdio.h>
#include<conio.h>
void main()
{
	int i,n=5;
	int arr[10];

	for(i=0;i<=n;i++)
	{
		scanf("%d\n",&arr[i]);
	}
	printf("Array elements are:\n");

	for(i=0;i<=n;i++)
	{
		printf(" %d ",arr[i]);
	}
}
