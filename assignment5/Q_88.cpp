#include<stdio.h>
int main()
{
	char str[20],ch;
	printf("Enter String = ");
	gets(str);
	printf("Enter Search character = ");
	scanf("%c",&ch);
	int i=0,count=0;
	while(str[i]!='\0')
	{
		if(str[i]==ch)
		{
			count++;
			break;
		}
		i++;
	}
	if(count==1)
	{
		printf("The character is persent ");
	}
	else
	{
		printf("The character is not persent");
	}
}
