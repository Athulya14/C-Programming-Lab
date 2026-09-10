#include<stdio.h>
#include<conio.h>

int main()
{
	char str1[100],str2[100];
	printf("Enter string 1:\n");
	gets(str1);
	copystr(str1,str2);
	printf("String 2: %s",str2);
	return 0;
}

int copystr(char str1[], char str2[])
{
	int i=0;
	while(str1[i]!='\0')
	{
		str2[i]=str1[i];
		i++;
	}
	str2[i]='\0';
}

