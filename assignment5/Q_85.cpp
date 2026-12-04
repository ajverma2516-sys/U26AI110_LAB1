#include<stdio.h>
int main()
{
	char str1[20];
	char str2[20];
	printf("Enter first string = \n");
	gets(str1);
	printf("Enter second string = \n");
	gets(str2);
	int i=0;
	while(str1[i]==str2[i] && str1[i]!='\0')
	{
		i++;
	}
	 if(str1[i]=='\0' && str2[i]=='\0')
	 {
	 	printf("First and second string is same ");
	 }
	 else
	 {
	    printf("First and second string is not same ");	
	 }
}
