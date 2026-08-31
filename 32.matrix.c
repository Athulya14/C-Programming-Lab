#include<stdio.h>
#include<conio.h>
void main()
{
	int arr[10][10],r,c,i,j;
	printf("MATRIX");
	printf("\n------\n");
	
	printf("Enter the no. of rows:");
	scanf("%d",&r);
	printf("Enter the no. of columns:");
	scanf("%d",&c);
	
	printf("Enter the elements for the matrix:\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	printf("Matrix:\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d\t",arr[i][j]);
		}
		printf("\n");
	}
}
