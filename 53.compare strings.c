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
	printf("\n");
	if (cmpstr(str1,str2))
	{
		printf("Strings are equal");
	}
	else
	{
		printf("Strings are not equal");
	}
	return 0;
}

int cmpstr(char str1[], char str2[])
{
	int i=0;
	while(str1[i] != '\0' && str2[i]!='\0')
	{
		if (str1[i]!=str2[i])
		{
			return 0;
		}
		i++;
	}
	
	if (str1[i]=='\0' && str2[i]=='\0')
	{
		return 1;
	}
	else
	{
	
		return 0;
	}
}
