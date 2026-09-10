//passing array into functions
#include<stdio.h>
#include<conio.h>
void display(int arr[],int size)
{
	int i;
	printf("Array elements are:");
	for(i=0;i<size;i++)
	{
		
		scanf("%d",&arr[i]);
		
	}
	printf("Array is:");
	for(i=0;i<size;i++)
	{
		
		printf("%d ",arr[i]);
	}
}

void main()
{
	int arr[10],size;
	display(arr,5);
	
}
