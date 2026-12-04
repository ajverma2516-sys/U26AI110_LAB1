#include<stdio.h>
int main()
{
	char str[20];
	printf("Enter Words = \n");
	gets(str);
	int i=0,size=0;
	while(str[i]!='\0')
	{
		size++;
		i++;
	}
	printf("Revrese string = \n");
	for(i=size;i>=0;i--)
	{
		str[i];
		printf("%c",str[i]);
	}
}
