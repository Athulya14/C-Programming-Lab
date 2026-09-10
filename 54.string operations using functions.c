#include<stdio.h>
#include<conio.h>

int main()
{
	int ch;
	int str1[100],str2[100];
	
	
	switch(ch)
	{
		case 1: printf("1.Length of two string:\n");
		        strlength(str1);
		        break;
		        
		case 2: printf("2.Copy String 1 to string 2");
		        copystr(str1,str2);
		        break;
		        
		case 3: printf("3. Concatenate two strings:");
		        concat(str1,str2);
		        break;
		        
		case 4: printf("4. Compare two strings:");
		        cmppstr(str1,str2);
		        break;
		
	}
	
	printf("\nEnter the choice:");
	scanf("%d", &ch);
}

int strlength( char str1[])
{

	int i=0;
	printf("Enter the string 1:");
	gets(str1);
	
	
	while(str1[i] != '\0')
	{
		i++;
	}
	return i;
}

int copystr(char str1[],char str2[])
{
	
	int i=0;
	printf("Enter the string 1:");
	gets(str1);
	printf("\nEnter the string 2:");
	gets(str2);
	
	
	while(str1[i]!='\0')
	{
		str2[i]=str1[i];
		i++;
	}
	str2[i]='\0';
}

int concat(char str1[],char str2[])
{

	int i=0,j=0;
	printf("Enter the string 1:");
	gets(str1);
	printf("\nEnter the string 2:");
	gets(str2);
	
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

int cmppstr(char str1[],char str2[])
{
	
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

