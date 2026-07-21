#include<stdio.h>
#include<conio.h>
void main()
{
	int l,b,a,p;
	printf("PERIMETER AND AREA OF A RECTANGLE");
	printf("\n--------------------------------\n");
	printf("Enter the length and breadth of a rectangle:\n");
	scanf("%d %d",&l,&b);
	printf("\nLength= %d",l);
	printf("\nBreadth= %d",b);
	a=l*b;
	p=2*l*b;
	printf("\n\n\tArea of Rectangle=%d",a);
	printf("\n\tPerimeter of Rectangle=%d",p);
}
