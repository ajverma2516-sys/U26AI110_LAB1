#include<stdio.h>
int character(char str[])
{
	 int count=0,i=0;
 while(str[i]!='\0')
 {
 	count++;
 	i++;
 }
 
	return count;
}
int main ()
{
	char str[5];
	printf("Enter a string = ");
	scanf("%s",str);
	int a = character(str);
	printf("Lingth  = %d",a);
}
