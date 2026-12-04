#include<stdio.h>
int main()
{
	char str[100];
	printf("enter a string = ");
	gets(str);
	int i=0,count=0,flag=0,a=0;
	while(str[i]!='\0')
	{
		if(str[i]!='\0')
		{
		count++;
	    }
	    if(str[i]==' '||str[i]=='\t'||str[i]=='\n')
	    {
	    	flag=0;
		}
		else if(flag==0)
		{
			flag=1;
			a++;
		}
		i++;
	}
	  printf("Total characters: %d\n", count);
    printf("Total words: %d\n", a);
}
