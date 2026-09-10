//sum and avg of elements in an array using functions
#include<stdio.h>
#include<conio.h>
int display(int a[],int n);

int main()
{
	int a[10],b[10],n,i;
	printf("Sum and average of elements in an array using functions");
	printf("\n------------------------------------------------------\n");
	printf("Enter the no. of elements in an array:");
	scanf("%d",&n);
	printf("Enter the elements of array :\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	display(a,n);
	
	return 0;
}

int display(int a[],int n)
{
	int sum=0,avg,i;
	
	
	for(i=0;i<n;i++)
	{
	sum=sum+a[i];
    }
	printf("Sum of array:%d\n\n",sum);
	
	avg=sum/n;
	printf("Average of a and b:%d\n\n",avg);
}
