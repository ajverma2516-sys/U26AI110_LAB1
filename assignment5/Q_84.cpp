#include<stdio.h>
int main ()
{
	char str1[20];
	char str2[20];
	printf("Enter first string = \n");
	gets(str1);
	printf("Enter second string = \n");
	gets(str2);
	int i=0,j=0;
	while(str1[i]!='\0')
	{
		i++;
	}
	while(str2[j]!='\0')
	{
		str1[i]=str2[j];
		i++;
		j++;
	}
	printf("Add String = %s",str1);
	
	
}
