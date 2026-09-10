#include<stdio.h>
#include<conio.h>


int main()
{
	char str[100];
	printf("Enter a string:\n");
	gets(str);
	printf("Length of the string=%d",strlength(str));
	return 0;
}

int strlength(char str[])
{
	int i=0;
	while(str[i] != '\0')
	{
		i++;
	}
	return i;
}
