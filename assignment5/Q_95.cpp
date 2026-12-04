#include<stdio.h>
int main()
{
	char str[100];
	printf("enter string = ");
	gets(str);
	int i=0,len=0,flag=1,a,b;
	while(str[i]!='\0')
	{
		len++;
		i++;
	}
	printf("enter tergat character ");
	scanf("%c",&a);
	printf("enter replacement character=");
	scanf(" %c",&b);
	for(int i=0;str[i]!='\0';i++)
	{
		if(str[i]==a)
		{
			str[i]=b;
		}
	}
	printf("%s",str);
}
