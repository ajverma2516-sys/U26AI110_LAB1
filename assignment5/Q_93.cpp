#include<stdio.h>
int main()
{
	char str[100];
	printf("enter string = ");
	gets(str);
	int i=0,len=0,tamp=0;
	while(str[i]!='\0')
	{
		len++;
		i++;
	}    
	for(int i=0;i<len-1;i++)
	{
		for(int j=0;j<len-1-i;j++)
		{  if (str[j] > str[j+1])
			{
			tamp = str[j];
			str[j]=str[j+1];
			str[j+1]=tamp;
		 }
		}
	}
	printf("%s",str);
}
