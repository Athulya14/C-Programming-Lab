#include<stdio.h>
#include<conio.h>
void main()
{
	float f,c;
	printf("FARENHEIT TO CELCIUS");
	printf("------------------\n");
	printf("Enter the farenheit:");
	scanf("%f",&f);
	c=(f-32)/1.8;
	printf("Celcius=%f",c);
}
