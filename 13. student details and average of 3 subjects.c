#include<stdio.h>
#include<conio.h>
void main()
{
	int r,m1,m2,m3;
	float sum,avg;
	char s[10];
	printf("STUDENT MARKS");
	printf("\n------------\n");
	printf("Enter the student roll no.:");
	scanf("%d",&r);
	printf("\nEnter the name of student:");
	scanf("%s",&s);
	printf("\nEnter the marks of 3 subjects:");
	scanf("%d %d %d",&m1,&m2,&m3);
	printf("\n\nRoll no.:%d",r);
	printf("\nName of the students:%s",s);
	printf("\nMark of:\n------ \nSubject 1:%d \nSubject 2:%d \nSubject 3:%d ",m1,m2,m3);
	sum=m1+m2+m3;
	avg=sum/3.0;
	if(m1>100 || m2>100 || m3>100)
	{
		printf("\n\nInvalid marks!!!!!!\nEnter the marks between 0 and 100");
	}
	else if(avg>=50 && avg<=100)
	{
		printf("\n\nAverage=%f",avg);
		printf("\n\nGrade=A");
	}
	else if(avg>=40 && avg<49)
	{
	printf("\n\nAverage=%f",avg);
		printf("\n\nGrade=B");
	}
	else if(avg>=30 && avg<39)
	{
	printf("\n\nAverage=%f",avg);
		printf("\n\nGrade=C");
	
	}
	else if(avg>=20 && avg<29)
	{
	printf("\n\nAverage=%f",avg);
		printf("\n\nGrade=D");
	}
	else if(avg<20)
	{
	printf("\n\nAverage=%f",avg);
		printf("\n\nGrade=Fail");
	}
	
}
