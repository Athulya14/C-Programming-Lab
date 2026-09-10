//reverse array using functions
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
		
		printf("%d\n",arr[i]);
	}
	
	printf("Reverse of an array:\n");
	for(i=size-1;i>=0;i--)
	{
		printf("%d ",arr[i]);
	}
}

void main()
{
	int arr[10],size;
	display(arr,5);
	
}
