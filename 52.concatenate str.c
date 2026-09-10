#include<stdio.h>
#include<conio.h>

int main()
{
	char str1[100],str2[100];
	printf("Enter the string 1:");
	gets(str1);
	printf("\n");
	printf("Enter the string 2:");
	gets(str2);
	concatstr(str1,str2);
	printf("\n\nConcatenated string: %s",str1);
	return 0;
}

int concatstr(char str1[], char str2[])
{
	int i=0,j=0;
	while(str1[i]!= '\0')
	{
		i++;
	}
	
	while(str2[j]!='\0')
	{
		str1[i]=str2[j];
		i++;
		j++;
		
	}
	str1[i]='\0';
}
