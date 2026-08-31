#include<stdio.h>
#include<conio.h>
void main()
{
	int a[10][10],b[10][10],m[10][10],r,c,i,j;
	printf("MATRIX");
	printf("\n------\n");
	
	printf("Enter the no. of rows:");
	scanf("%d",&r);
	printf("Enter the no. of columns:");
	scanf("%d",&c);
	
	printf("Enter the elements for the matrix A:\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d\t",a[i][j]);
		}
		printf("\n");
	}
	
	printf("Enter the elements for the matrix B:\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d\t",b[i][j]);
		}
		printf("\n");
	}
	printf("Addition of matrix A and B:\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			m[i][j]=a[i][j]*b[i][j];
			printf("%d\t", m[i][j]);
			
		}
		printf("\n");
	}
	
}
